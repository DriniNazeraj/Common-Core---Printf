/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_format.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnazeraj <dnazeraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 16:53:57 by dnazeraj          #+#    #+#             */
/*   Updated: 2025/11/18 17:49:18 by dnazeraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_format(char c, va_list args)
{
	if (c == 'c')
		return (ft_putchar(va_arg(args, int)));
	if (c == 's')
		return (ft_putstr(va_arg(args, char *)));
	if (c == 'd' || c == 'i')
		return (ft_putnbr(va_arg(args, int)));
	if (c == 'u')
		return (ft_putunsigned(va_arg(args, unsigned int)));
	if (c == 'x')
		return (ft_putx(va_arg(args, unsigned int), 0));
	if (c == 'X')
		return (ft_putx(va_arg(args, unsigned int), 1));
	if (c == 'p')
		return (ft_putptr(va_arg(args, unsigned long long)));
	if (c == '%')
		return (ft_putchar('%'));
	return (0);
}
