/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_helper.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnazeraj <dnazeraj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 18:18:58 by dnazeraj          #+#    #+#             */
/*   Updated: 2025/11/18 17:49:45 by dnazeraj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	if (write(1, &c, 1) == -1)
		return (-1);
	return (1);
}

int	ft_putstr(char *str)
{
	int	i;
	int	wrote;

	if (!str)
		str = "(null)";
	i = 0;
	while (str[i])
	{
		wrote = ft_putchar(str[i]);
		if (wrote == -1)
			return (-1);
		i++;
	}
	return (i);
}

int	ft_putnbr(int n)
{
	int	count;

	count = 0;
	if (n == -2147483648)
		return (ft_putstr("-2147483648"));
	if (n < 0)
	{
		if (ft_putchar('-') == -1)
			return (-1);
		count++;
		n = -n;
	}
	if (n >= 10)
	{
		count += ft_putnbr(n / 10);
		if (count == -1)
			return (-1);
	}
	if (ft_putchar((n % 10) + '0') == -1)
		return (-1);
	count++;
	return (count);
}

int	ft_putx(unsigned long long n, int uppercase)
{
	int				count;
	char			*base_char;
	int				tmp;

	count = 0;
	if (uppercase)
		base_char = "0123456789ABCDEF";
	else
		base_char = "0123456789abcdef";
	if (n >= 16)
	{
		tmp = ft_putx(n / 16, uppercase);
		if (tmp == -1)
			return (-1);
		count += tmp;
	}
	if (ft_putchar(base_char[n % 16]) == -1)
		return (-1);
	count++;
	return (count);
}

int	ft_putunsigned(unsigned int n)
{
	int	count;

	count = 0;
	if (n >= 10)
	{
		count += ft_putunsigned(n / 10);
		if (count == -1)
			return (-1);
	}
	if (ft_putchar((n % 10) + '0') == -1)
		return (-1);
	return (count + 1);
}
