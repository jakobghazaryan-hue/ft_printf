/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_format.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hakoghaz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 17:08:24 by hakoghaz          #+#    #+#             */
/*   Updated: 2026/02/28 18:55:05 by hakoghaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_print_format2(char c, va_list *args)
{
	int						count;
	unsigned long long int	ptr;

	count = 0;
	if (c == 'p')
	{
		ptr = va_arg(*args, unsigned long long);
		if (ptr == 0)
			return (ft_putstr("(nil)"));
		count += write(1, "0x", 2);
		count += ft_putnbrbase(ptr, "0123456789abcdef");
	}
	else if (c == 'u')
		count += ft_putnbr_unsigned(va_arg(*args, unsigned int));
	else if (c == '%')
		count += ft_putchar('%');
	else
		count += write(1, &c, 1);
	return (count);
}

int	ft_print_format(char c, va_list *args)
{
	int		count;

	count = 0;
	if (c == 'c')
		count += ft_putchar(va_arg(*args, int));
	else if (c == 's')
		count += ft_putstr(va_arg(*args, char *));
	else if (c == 'd' || c == 'i')
		count += ft_putnbr(va_arg(*args, int));
	else if (c == 'x')
		count += ft_putnbrbase((unsigned long long)va_arg(*args, unsigned int),
				"0123456789abcdef");
	else if (c == 'X')
		count += ft_putnbrbase_((unsigned long long)va_arg(*args, unsigned int),
				"0123456789ABCDEF");
	else
		count += ft_print_format2(c, args);
	return (count);
}
