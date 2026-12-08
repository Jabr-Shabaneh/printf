/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jshabane <jshabane@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/07 17:10:49 by jshabane         #+#    #+#              */
/*   Updated: 2026/11/15 14:25:52 by jshabane        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "./milestone_0/libft.h"
#include <stdarg.h>

int	ft_printf(const char *format, ...)
{
	int		i;
	int		count;
	va_list	args;

	i = 0;
	count = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] != '%')
		{
			ft_putchar_fd(format[i], 1);
			i++;
			count++;
		}
		else if (format[i] == '%')
		{
			count = branching(format[i + 1], args, count);
			i = i + 2;
		}
	}
	va_end(args);
	return (count);
}
