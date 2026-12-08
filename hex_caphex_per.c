/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   hex_HEX_per.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jshabane <jshabane@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/07 19:15:04 by jshabane         #+#    #+#              */
/*   Updated: 2026/11/08 16:44:35 by jshabane        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "./milestone_0/libft.h"
#include <stdarg.h>

static int	print_cap_hexa(unsigned int d)
{
	int		count;
	char	*s;

	count = 0;
	s = "0123456789ABCDEF";
	if (d <= 15 && d >= 0)
	{
		write(1, &s[d % 16], 1);
		return (1);
	}
	else
	{
		count = print_cap_hexa(d / 16);
		write(1, &s[d % 16], 1);
	}
	return (count + 1);
}

static int	print_hexa(unsigned int d)
{
	int		count;
	char	*s;

	count = 0;
	s = "0123456789abcdef";
	if (d <= 15 && d >= 0)
	{
		write(1, &s[d % 16], 1);
		return (1);
	}
	else
	{
		count = print_hexa(d / 16);
		write(1, &s[d % 16], 1);
	}
	return (count + 1);
}

int	hex_caphex_per(va_list *args, char c, int i)
{
	unsigned int	n;

	if (c == 'x')
	{
		n = va_arg(*args, unsigned int);
		i = print_hexa(n);
	}
	else if (c == 'X')
	{
		n = va_arg(*args, unsigned int);
		i = print_cap_hexa(n);
	}
	else if (c == '%')
	{
		write(1, "%", 1);
		i = 1;
	}
	return (i);
}
