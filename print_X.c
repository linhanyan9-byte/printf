/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_X.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 12:33:01 by halin             #+#    #+#             */
/*   Updated: 2026/11/24 11:45:49 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	write_hex_cap(unsigned int hex_cap_number)
{
	char	c;
	int		count;
	int		res;
	char	*hex;

	hex = "0123456789ABCDEF";
	count = 0;
	res = 0;
	if (hex_cap_number >= 16)
	{
		res = write_hex_cap(hex_cap_number / 16);
		if (res < 0)
			return (-1);
		count += res;
	}
	c = hex[hex_cap_number % 16];
	if (write(1, &c, 1) < 0)
		return (-1);
	count++;
	return (count);
}

int	print_x_cap(va_list *args)
{
	unsigned int	hex_cap_numberr;

	hex_cap_numberr = va_arg(*args, unsigned int);
	return (write_hex_cap(hex_cap_numberr));
}
