/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_pointer.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 13:59:48 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/10 20:08:04 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_put_pointer(const void *ptr, int fd)
{
	int					prefix_len;
	int					address_len;
	unsigned long long	address;
	const char			*base_hex;

	if (ptr == NULL)
		return (ft_putstr("(nil)", fd));
	base_hex = "0123456789abcdef";
	address = (unsigned long long)ptr;
	prefix_len = ft_putstr("0x", fd);
	if (prefix_len == -1)
		return (-1);
	address_len = ft_put_hex(address, base_hex, fd);
	if (address_len == -1)
		return (-1);
	return (prefix_len + address_len);
}
