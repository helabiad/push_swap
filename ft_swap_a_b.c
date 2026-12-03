/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap_a_b.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 09:44:53 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/03 09:47:13 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_helper.h"

void	ft_swap_two_stack(t_stack *stack_a, t_stack *stack_b)
{
	ft_swap_one_stack(stack_a);
	ft_swap_one_stack(stack_b);
}
