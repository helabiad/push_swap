/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate_two_stack.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:45:31 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/03 15:39:45 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_helper.h"

void	ft_rotate_two_stack(t_stack **stack_a, t_stack **stack_b)
{
	ft_rotate_stack(stack_a);
	ft_rotate_stack(stack_b);
}
