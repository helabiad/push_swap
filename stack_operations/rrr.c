/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrr.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:42:23 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/11 06:53:42 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

int	rrr(t_stack **stack_a, t_stack **stack_b, int *op_rrr, int fd)
{
	if (ft_rev_rotate(stack_a) == 0 && ft_rev_rotate(stack_b) == 0)
		return (0);
	ft_printf(fd, "rrr\n");
	(*op_rrr)++;
	return (1);
}
