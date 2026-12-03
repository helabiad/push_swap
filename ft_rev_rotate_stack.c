/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_rotate_stack.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:49:45 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/03 15:40:16 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_helper.h"

void	ft_rev_rotate_stack(t_stack **stack_a)
{
	t_stack	*tmp;
	t_stack	*tmp2;

	if (*stack_a == NULL || (*stack_a)->next == NULL)
		return ;
	tmp = ft_beforelastnode(*stack_a);
	tmp2 = tmp->next;
	tmp2->next = *stack_a;
	tmp->next = NULL;
	*stack_a = tmp2;
}
