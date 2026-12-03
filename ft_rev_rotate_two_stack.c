/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_rotate_two_stack.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:15:34 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/03 15:39:47 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_helper.h"

void	ft_rev_rotate_two_stack(t_stack **stack_a, t_stack **stack_b)
{
	ft_rev_rotate_stack(stack_a);
	ft_rev_rotate_stack(stack_b);
}
