/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbrbase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hakoghaz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 17:26:40 by hakoghaz          #+#    #+#             */
/*   Updated: 2026/02/28 17:27:31 by hakoghaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbrbase(unsigned long long int nb, char *base)
{
	int	count;

	count = 0;
	if (nb >= 16)
		count += ft_putnbrbase(nb / 16, base);
	count += ft_putchar(base[nb % 16]);
	return (count);
}
