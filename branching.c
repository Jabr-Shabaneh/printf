/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   branching.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jshabane <jshabane@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/07 18:01:00 by jshabane         #+#    #+#              */
/*   Updated: 2026/12/26 16:45:11 by jshabane        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	branching(char c, va_list *args, int count)
{
	int	i;

	i = 0;
	if (c == 'c' || c == 's' || c == 'p')
	{
		count = count + cha_str_p(args, c, i);
	}
	else if (c == 'd' || c == 'i' || c == 'u')
	{
		count = count + de_int_un(args, c, i);
	}
	else if (c == 'x' || c == 'X' || c == '%')
	{
		count = count + hex_caphex_per(args, c, i);
	}
	return (count);
}
