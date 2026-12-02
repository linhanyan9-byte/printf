/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_x.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 12:25:07 by halin             #+#    #+#             */
/*   Updated: 2026/11/24 13:51:43 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	write_hex(unsigned long hex_number)
{
	char	c;
	int		count;
	int		res;
	char	*hex;

	hex = "0123456789abcdef";
	count = 0;
	res = 0;
	if (hex_number >= 16)
	{
		res = write_hex(hex_number / 16);
		if (res < 0)
			return (-1);
		count += res;
	}
	c = hex[hex_number % 16];
	if (write(1, &c, 1) < 0)
		return (-1);
	count++;
	return (count);
}

int	print_x(va_list *args)
{
	unsigned int	hex_number;

	hex_number = va_arg(*args, unsigned int);
	return (write_hex(hex_number));
}
