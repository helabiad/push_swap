/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:34:04 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/10 20:11:19 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

int	pb(t_stack **stack_b, t_stack **stack_a, int *op_pb)
{
	if (ft_push(stack_b, stack_a) == 0)
		return (0);
	ft_printf(1, "pb\n");
	(*op_pb)++;
	return (1);
}
