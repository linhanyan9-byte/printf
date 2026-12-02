/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: halin <halin@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 12:20:40 by halin             #+#    #+#             */
/*   Updated: 2026/11/24 14:21:45 by halin            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	data_type(const char *str, va_list *args, int i, int result)
{
	if (str[i] == 'c')
		result = print_c(args);
	else if (str[i] == 's')
		result = print_s(args);
	else if (str[i] == 'p')
		result = print_p(args);
	else if (str[i] == 'd' || str[i] == 'i')
		result = print_d_i(args);
	else if (str[i] == 'u')
		result = print_u(args);
	else if (str[i] == 'x')
		result = print_x(args);
	else if (str[i] == 'X')
		result = print_x_cap(args);
	else if (str[i] == '%')
		return (write(1, "%", 1));
	else
		return (-1);
	return (result);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		i;
	int		result;
	int		count;

	count = 0;
	result = 0;
	i = 0;
	va_start(args, str);
	while (str[i])
	{
		if (str[i] != '%')
			result = write(1, &str[i], 1);
		else
		{
			result = data_type(str, &args, ++i, result);
			if (str[i] == '\0')
				return (va_end(args), -1);
		}
		if (result == -1)
			return (-1);
		i++;
		count += result;
	}
	return (va_end(args), count);
}

/* int	main(void)
{
	char c;
	int	d;

	c = 'a';
	ft_printf("hi\n");
	printf("hi\n");

	ft_printf("   %c\n %c\n %c\n", 'a', 'b', 'c');
	printf("   %c\n %c\n %c\n", 'a', 'b', 'c');

	ft_printf("%s\n", "babybutt");
	printf("%s\n", "babybutt");

	ft_printf("%p\n", &c);
	printf("%p\n", &c);

	ft_printf("%p\n", NULL);
	printf("%p\n", NULL);

	ft_printf("%d\n", 10);
	printf("%d\n", 10);

	ft_printf("%i\n", 10);
	printf("%i\n", 10);

	ft_printf("%u\n", 0);
	printf("%u\n", 0);

	ft_printf("%x\n", 128678);
	printf("%x\n", 128678);

	ft_printf("%X\n", 128678);
	printf("%X\n", 128678);

	ft_printf("%%\n");
	printf("%%\n");

	d = ft_printf("NULL %s NULL \n", (char *)NULL);
	printf("%d", d);
	d = printf("NULL %s NULL \n", (char *)NULL);
	printf("%d", d);
} */