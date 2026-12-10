/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ss.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:31:43 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/10 20:12:17 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

int	ss(t_stack *stack_a, t_stack *stack_b, int *op_ss)
{
	if (ft_swap(stack_a) == 0 && ft_swap(stack_b) == 0)
		return (0);
	ft_printf(1, "ss\n");
	(*op_ss)++;
	return (1);
}
