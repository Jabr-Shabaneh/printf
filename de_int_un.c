/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   de_int_un.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jshabane <jshabane@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/07 18:54:03 by jshabane         #+#    #+#              */
/*   Updated: 2026/11/08 16:43:22 by jshabane        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "milestone_0/libft.h"
#include <stdarg.h>

static int	print_un_decimel(unsigned int d)
{
	char	prt1;
	int		count;

	count = 0;
	if (d <= 9 && d >= 0)
	{
		prt1 = d + '0';
		write(1, &prt1, 1);
		return (1);
	}
	else
	{
		count = print_un_decimel(d / 10);
		prt1 = (d % 10) + '0';
		write(1, &prt1, 1);
	}
	return (count + 1);
}

int	de_int_un(va_list *args, char c, int i)
{
	int				n;
	unsigned int	d;
	char			*p;

	n = 0;
	d = 0;
	if (c == 'd' || c == 'i')
	{
		n = va_arg(*args, int);
		p = ft_itoa(n);
		ft_putstr_fd(p, 1);
		i = ft_strlen(p);
		free(p);
	}
	else if (c == 'u')
	{
		d = va_arg(*args, unsigned int);
		i = print_un_decimel(d);
	}
	return (i);
}
