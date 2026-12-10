/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_hex_upper.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 13:34:35 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/10 20:06:16 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_put_hex_upper(const unsigned int nbr, int fd)
{
	const char	*hex_base;

	hex_base = "0123456789ABCDEF";
	return (ft_put_hex((unsigned long long)nbr, hex_base, fd));
}
