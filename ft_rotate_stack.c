/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate_stack.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:34:56 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/03 15:39:41 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_helper.h"

void	ft_rotate_stack(t_stack **stack_a)
{
	t_stack	*tmp;

	if (*stack_a == NULL || (*stack_a)->next == NULL)
		return ;
	tmp = ft_beforelastnode(*stack_a);
	tmp = tmp->next;
	tmp->next = *stack_a;
	tmp = tmp->next;
	*stack_a = (*stack_a)->next;
	tmp->next = NULL;
}
