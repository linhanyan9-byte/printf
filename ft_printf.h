/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 12:21:31 by halin             #+#    #+#             */
/*   Updated: 2026/11/24 13:52:01 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include <stdio.h>
# include <unistd.h>

int	ft_printf(const char *str, ...);
int	print_c(va_list *args);
int	print_d_i(va_list *args);
int	print_p(va_list *args);
int	print_s(va_list *args);
int	print_x(va_list *args);
int	print_x_cap(va_list *args);
int	print_u(va_list *args);
int	putnbr_unsigned(long int long_d);
int	write_hex(unsigned long hex_number);

#endif