/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_format.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 10:58:34 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/11 20:03:11 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_handle_format(const char format, va_list args, int fd)
{
	if (format == 'c')
		return (ft_putchar(va_arg(args, int), fd));
	if (format == 's')
		return (ft_putstr(va_arg(args, char *), fd));
	if (format == 'p')
		return (ft_put_pointer(va_arg(args, void *), fd));
	if (format == 'd' || format == 'i')
		return (ft_putnbr(va_arg(args, int), fd));
	if (format == 'u')
		return (ft_put_unsigned_nbr(va_arg(args, unsigned int), fd));
	if (format == 'x')
		return (ft_put_hex_lower(va_arg(args, unsigned int), fd));
	if (format == 'X')
		return (ft_put_hex_upper(va_arg(args, unsigned int), fd));
	if (format == '%')
		return (ft_putchar('%', fd));
	if (format == 'f')
		return (ft_putfloat(va_arg(args, double), 2, fd));
	return (-1);
}
