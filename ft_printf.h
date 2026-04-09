/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hakoghaz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 17:39:13 by hakoghaz          #+#    #+#             */
/*   Updated: 2026/02/28 17:39:15 by hakoghaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdint.h>
# include <stdio.h>
# include <limits.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);
int	ft_print_format(char c, va_list *args);
int	ft_putchar(int c);
int	ft_putstr(char *str);
int	ft_putnbr(int nb);
int	ft_putnbr_unsigned(unsigned int nbr);
int	ft_putnbrbase(unsigned long long int nb, char *base);
int	ft_putnbrbase_(unsigned long long int nb, char *base);
#endif
