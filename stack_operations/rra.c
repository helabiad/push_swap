/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rra.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:40:19 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/10 20:11:41 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

int	rra(t_stack **stack_a, int *op_rra)
{
	if (ft_rev_rotate(stack_a) == 0)
		return (0);
	ft_printf(1, "rra\n");
	(*op_rra)++;
	return (1);
}
