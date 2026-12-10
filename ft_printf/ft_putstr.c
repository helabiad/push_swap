/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 13:49:23 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/10 20:09:48 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(const char *str, int fd)
{
	int	i;

	if (str == NULL)
		i = (int)write(fd, "(null)", 6);
	else
	{
		i = (int)ft_strlen(str);
		i = (int)write(fd, str, i);
	}
	return (i);
}
