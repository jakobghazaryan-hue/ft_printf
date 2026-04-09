/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbrbaseA.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hakoghaz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 17:25:47 by hakoghaz          #+#    #+#             */
/*   Updated: 2026/02/28 17:40:55 by hakoghaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbrbase_(unsigned long long int nb, char *base)
{
	int	count;

	count = 0;
	if (nb >= 16)
		count += ft_putnbrbase_(nb / 16, base);
	count += ft_putchar(base[nb % 16]);
	return (count);
}
