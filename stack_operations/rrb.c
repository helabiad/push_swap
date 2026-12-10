/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrb.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:40:59 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/10 17:12:10 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

int	rrb(t_stack **stack_b, int *op_rrb)
{
	if (ft_rev_rotate(stack_b) == 0)
		return (0);
	ft_printf("rrb\n");
	(*op_rrb)++;
	return (1);
}
