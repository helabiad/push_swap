/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:34:04 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/11 06:52:47 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

int	pb(t_stack **stack_b, t_stack **stack_a, int *op_pb, int fd)
{
	if (ft_push(stack_b, stack_a) == 0)
		return (0);
	ft_printf(fd, "pb\n");
	(*op_pb)++;
	return (1);
}
