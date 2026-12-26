/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jshabane <jshabane@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/26 16:43:28 by jshabane         #+#    #+#              */
/*   Updated: 2026/12/26 16:47:31 by jshabane        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include "libft/libft.h"

int	ft_printf(const char *format, ...);
int	branching(char c, va_list *args, int count);
int	cha_str_p(va_list *args, char c, int i);
int	de_int_un(va_list *args, char c, int i);
int	hex_caphex_per(va_list *args, char c, int i);

#endif
