/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:30:47 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/11 06:54:00 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

int	sb(t_stack *stack_b, int *op_sb, int fd)
{
	if (ft_swap(stack_b) == 0)
		return (0);
	ft_printf(fd, "sb\n");
	(*op_sb)++;
	return (1);
}
