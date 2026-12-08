/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   cha_str_p.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jshabane <jshabane@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/07 18:28:04 by jshabane         #+#    #+#              */
/*   Updated: 2026/11/15 14:07:58 by jshabane        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "./milestone_0/libft.h"
#include <stdarg.h>

static int	print_pointer(void *ptr, int count)
{
	char	*s;

	s = "0123456789abcdef";
	if (ptr == NULL)
	{
		write(1, "(nil)", 5);
		count = 5;
		return (count);
	}
	if (count == 0)
	{
		write(1, "0x", 2);
		count = count + 2;
	}
	if ((unsigned long) ptr <= 15 && (unsigned long) ptr >= 0)
	{
		write(1, &s[(unsigned long) ptr % 16], 1);
		return (count + 1);
	}
	else
	{
		count = print_pointer((void *)((unsigned long) ptr / 16), count);
		write(1, &s[(unsigned long) ptr % 16], 1);
	}
	return (count + 1);
}

int	cha_str_p(va_list *args, char c, int i)
{
	char	l;
	char	*s;
	void	*ptr;

	if (c == 'c')
	{
		l = (char) va_arg(*args, int);
		ft_putchar_fd(l, 1);
		i = 1;
	}
	else if (c == 's')
	{
		s = va_arg(*args, char *);
		if (s == NULL)
			s = "(null)";
		ft_putstr_fd(s, 1);
		i = ft_strlen(s);
	}
	else if (c == 'p')
	{
		ptr = va_arg(*args, void *);
		i = print_pointer(ptr, 0);
	}
	return (i);
}
