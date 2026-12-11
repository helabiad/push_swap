/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:37:17 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/11 06:53:08 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

int	rb(t_stack **stack_b, int *op_rb, int fd)
{
	if (ft_rotate(stack_b) == 0)
		return (0);
	ft_printf(fd, "rb\n");
	(*op_rb)++;
	return (1);
}
