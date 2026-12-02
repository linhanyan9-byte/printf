/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_p.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 12:24:14 by halin             #+#    #+#             */
/*   Updated: 2026/11/24 14:23:27 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_p(va_list *args)
{
	unsigned long	address_int;
	int				result;

	address_int = (unsigned long)va_arg(*args, void *);
	if (!address_int)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	if (write(1, "0x", 2) != 2)
		return (-1);
	result = write_hex(address_int);
	return (result + 2);
}
