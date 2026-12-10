/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 14:10:52 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/10 20:09:28 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_rec_putnbr(const long nb, int fd)
{
	int	rec_value;
	int	total;

	total = 0;
	if (nb >= 10)
	{
		rec_value = ft_rec_putnbr(nb / 10, fd);
		if (rec_value == -1)
			return (-1);
		total = rec_value;
	}
	rec_value = ft_putchar(nb % 10 + '0', fd);
	if (rec_value == -1)
		return (-1);
	return (total + rec_value);
}

int	ft_putnbr(const int nbr, int fd)
{
	int		rec_value;
	int		total;
	long	nb;

	nb = (long)nbr;
	if (nb == 0)
		return (ft_putchar('0', fd));
	total = 0;
	if (nb < 0)
	{
		nb = -nb;
		if (ft_putchar('-', fd) == -1)
			return (-1);
		total = 1;
	}
	rec_value = ft_rec_putnbr(nb, fd);
	if (rec_value < 0)
		return (-1);
	return (total + rec_value);
}
