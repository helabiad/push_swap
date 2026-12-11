/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putfloat.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 20:09:22 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/11 20:03:02 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putfloat(double disorder, int precision, int fd)
{
	float	right;
	int		total;
	int		counter;
	int		i;

	total = 0;
	if (disorder == 0)
		return (ft_putstr("0.00", fd));
	disorder = ((disorder * 100) + 0.5) / 100;
	right = disorder - (int)disorder;
	counter = ft_putnbr((int)disorder, fd);
	if (counter == -1 || ft_putchar('.', fd) == -1)
		return (-1);
	total += (counter + 1);
	i = 0;
	while (i++ < precision)
	{
		right = right * 10;
		counter = ft_putnbr((int)right, fd);
		if (counter == -1)
			return (-1);
		total += counter;
		right = right - (int)right;
	}
	return (total);
}
