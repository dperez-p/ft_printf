/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/12 17:40:03 by dperez-p          #+#    #+#             */
/*   Updated: 2025/05/24 16:11:26 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

/*Passing the format*/
static int	ft_format(va_list args, const char format)
{
	int	print_l;

	print_l = 0;
	if (format == 'c')
		print_l += ft_putchar(va_arg(args, int));
	else if (format == 's')
		print_l += ft_putstr(va_arg(args, char *));
	else if (format == 'p')
		print_l += ft_print_ptr(va_arg(args, void *));
	else if (format == 'd' || format == 'i')
		print_l += ft_putnbr(va_arg(args, int));
	else if (format == 'u')
		print_l += ft_print_unsigned(va_arg(args, unsigned int));
	else if (format == 'x')
		print_l += ft_print_hex(va_arg(args, unsigned int), "0123456789abcdef");
	else if (format == 'X')
		print_l += ft_print_hex(va_arg(args, unsigned int), "0123456789ABCDEF");
	else if (format == '%')
	{
		print_l += ft_putchar('%');
	}
	return (print_l);
}

/*Main fuction*/
int	ft_printf(const char *str, ...)
{
	int		i;
	va_list	args;
	int		print_l;

	i = 0;
	print_l = 0;
	va_start(args, str);
	while (str[i])
	{
		if (str[i] == '%')
		{
			print_l += ft_format(args, str[i + 1]);
			i++;
		}
		else
		{
			print_l += ft_putchar(str[i]);
		}
		i++;
	}
	va_end(args);
	return (print_l);
}
