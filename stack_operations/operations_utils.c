/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 09:31:33 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/08 12:27:08 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

void	ft_swap(t_stack *stack)
{
	int	tmp;

	if (stack == NULL || stack->next == NULL)
		return ;
	tmp = stack->content;
	stack->content = stack->next->content;
	stack->next->content = tmp;
}

void	ft_push(t_stack **dest, t_stack **src)
{
	t_stack	*tmp;

	if (*src == NULL)
		return ;
	tmp = *src;
	*src = (*src)->next;
	tmp->next = (*dest);
	*dest = tmp;
}

void	ft_rotate(t_stack **stack)
{
	t_stack	*tmp;

	if (*stack == NULL || (*stack)->next == NULL)
		return ;
	tmp = second_to_last(*stack)->next;
	tmp->next = *stack;
	tmp = tmp->next;
	*stack = (*stack)->next;
	tmp->next = NULL;
}

void	ft_rev_rotate(t_stack **stack)
{
	t_stack	*tmp;
	t_stack	*tmp2;

	if (*stack == NULL || (*stack)->next == NULL)
		return ;
	tmp = second_to_last(*stack);
	tmp2 = tmp->next;
	tmp2->next = *stack;
	tmp->next = NULL;
	*stack = tmp2;
}
