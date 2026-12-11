/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:25:33 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/11 06:53:52 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

int	sa(t_stack *stack_a, int *op_sa, int fd)
{
	if (ft_swap(stack_a) == 0)
		return (0);
	ft_printf(fd, "sa\n");
	(*op_sa)++;
	return (1);
}
