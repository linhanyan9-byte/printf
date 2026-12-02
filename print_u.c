/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_u.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 12:24:53 by halin             #+#    #+#             */
/*   Updated: 2026/11/24 11:45:10 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	putnbr_unsigned(long int long_d)
{
	char	c;
	int		count;
	int		res;

	count = 0;
	if (long_d >= 10)
	{
		res = putnbr_unsigned(long_d / 10);
		if (res < 0)
			return (-1);
		count += res;
	}
	c = (long_d % 10) + '0';
	if (write(1, &c, 1) < 0)
		return (-1);
	count++;
	return (count);
}

int	print_u(va_list *args)
{
	long int	long_d;

	long_d = va_arg(*args, unsigned int);
	return (putnbr_unsigned(long_d));
}
