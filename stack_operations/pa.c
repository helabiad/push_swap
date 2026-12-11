/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:32:46 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/11 06:52:40 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

int	pa(t_stack **stack_a, t_stack **stack_b, int *op_pa, int fd)
{
	if (ft_push(stack_a, stack_b) == 0)
		return (0);
	ft_printf(fd, "pa\n");
	(*op_pa)++;
	return (1);
}
