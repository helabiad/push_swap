/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rr.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:38:33 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/11 06:53:17 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

int	rr(t_stack **stack_a, t_stack **stack_b, int *op_rr, int fd)
{
	if (ft_rotate(stack_a) == 0 && ft_rotate(stack_b) == 0)
		return (0);
	ft_printf(fd, "rr\n");
	(*op_rr)++;
	return (1);
}
