*This project has been created as part of the 42 curriculum by jshabane.*

# ft_printf

## Description

`ft_printf` is my own version of the C function `printf`, which I built myself to match the original in behaviour and results. It prints a formatted string to the standard output and returns the number of characters printed. The goal of the project is to learn how to use a variable number of arguments in C.

The project builds a static library, `libftprintf.a`, that can be linked into other C programs.

```c
int	ft_printf(const char *format, ...);
```

| Conversion | Output |
|---|---|
| `%c` | A single character |
| `%s` | A string (`(null)` if the pointer is `NULL`) |
| `%p` | A pointer address in hexadecimal, with the `0x` prefix (`(nil)` if it is `NULL`) |
| `%d`, `%i` | A signed decimal integer |
| `%u` | An unsigned decimal integer |
| `%x`, `%X` | An unsigned integer in hexadecimal, lowercase or uppercase |
| `%%` | A percent sign |

Flags, field width and precision (such as `%05d` or `%.2s`) are not supported.

## Instructions

### Compilation

The project needs `cc` and `make`. The Makefile builds the `libft` folder first, then the library.

```sh
make          # build libftprintf.a
make clean    # remove the object files
make fclean   # remove the object files and the libraries
make re       # rebuild everything
```

### Usage

Include the header and call the function like `printf`. For example, in a file `main.c` at the root of the project:

```c
#include "ft_printf.h"

int	main(void)
{
	int	count;

	count = ft_printf("%s is %d years old, %x in hex\n", "Alice", 42, 42);
	ft_printf("%d characters printed\n", count);
	return (0);
}
```

Compile it with the library and run it:

```sh
$> make
$> cc main.c libftprintf.a -o demo
$> ./demo
Alice is 42 years old, 2a in hex
33 characters printed
```

## Algorithm and data structure

### Reading the format

`ft_printf` goes through the format string once, from left to right:

1. A normal character is printed as it is, and the count goes up by one.
2. After a `%`, the next character selects the conversion. The function that handles it takes the next argument, prints it, and returns how many characters it printed.
3. If the string ends right after a `%`, the loop stops, so nothing is read past the end of the string.

One pass is enough, because each conversion is only two characters long. Characters are written directly, without a buffer: the subject asks not to reproduce the buffer management of the original `printf`.

### Files

I split the code into `branching.c` and three conversion files to make it easier to modify and fix later.

| File | Role |
|---|---|
| `ft_printf.c` | Main loop over the format string |
| `branching.c` | Sends each conversion to the right function |
| `cha_str_p.c` | `%c`, `%s`, `%p` |
| `de_int_un.c` | `%d`, `%i`, `%u` |
| `hex_caphex_per.c` | `%x`, `%X`, `%%` |

### Printing numbers

`%u`, `%x`, `%X` and `%p` use recursion: the function first calls itself on the number divided by the base (10 or 16), then prints the remainder, which is the last digit. In hexadecimal, the remainder is an index into the string `0123456789abcdef` (or its uppercase version).

**Why recursion:** the digits of a number cannot be stepped through like the elements of an array. So the calls go down until only one digit is left, which is the first one to print, and the rest of the number is printed on the way back. I already knew this method from the piscine and `libft`, where some exercises ask to print numbers.

`%d` and `%i` reuse `ft_itoa` from `libft`, which already handles negative numbers. The string it allocates is freed right after printing.

### The argument list

The only data structure is `va_list`, the type from `<stdarg.h>` that remembers which argument comes next. It is passed to the other functions by address (`va_list *`), so when one of them takes an argument, the main loop also moves on to the following one.

No other structure is needed, because each argument is printed as soon as it is read.

## Resources

### References

- [printf(3), Linux manual page](https://man7.org/linux/man-pages/man3/printf.3.html)
- [stdarg(3), Linux manual page](https://man7.org/linux/man-pages/man3/stdarg.3.html)
- Explanations from AI, described below

### Use of AI

I wrote the five `.c` files myself. I used AI for these tasks:

- **Learning:** explaining `va_arg` and variadic functions.
- **Final checks:** Claude (Anthropic) reviewed my code and wrote small test programs that compare `ft_printf` with the original `printf`. I ran them, along with `valgrind` and `norminette`.
- **Small fixes:** the logic of my code stayed the same. Claude suggested these corrections and I applied them: passing `va_list` by address, removing `>= 0` conditions that were always true, handling a `%` at the end of the format, and checking the result of `ft_itoa`.
- **Header:** Claude wrote `ft_printf.h` and explained it.
- **Makefile:** it follows the structure of the one from my own `libft`. The rules that build `libft` and merge it into `libftprintf.a` came from Claude.
- **README:** Claude helped write it from my own answers.
