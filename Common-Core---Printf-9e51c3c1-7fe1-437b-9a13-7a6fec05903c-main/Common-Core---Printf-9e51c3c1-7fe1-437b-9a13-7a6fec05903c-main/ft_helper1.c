/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_helper1.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnazeraj <dnazeraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 17:49:49 by dnazeraj          #+#    #+#             */
/*   Updated: 2025/11/18 17:50:36 by dnazeraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(unsigned long long n)
{
	int	count;
	int	tmp;

	if (n == 0)
		return (write(1, "(nil)", 5));
	count = 0;
	tmp = ft_putstr("0x");
	if (tmp == -1)
		return (-1);
	count += tmp;
	tmp = ft_putx(n, 0);
	if (tmp == -1)
		return (-1);
	return (count + tmp);
}
