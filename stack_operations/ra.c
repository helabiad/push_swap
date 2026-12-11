/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ra.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:35:38 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/11 06:52:56 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

int	ra(t_stack **stack_a, int *op_ra, int fd)
{
	if (ft_rotate(stack_a) == 0)
		return (0);
	ft_printf(fd, "ra\n");
	(*op_ra)++;
	return (1);
}
