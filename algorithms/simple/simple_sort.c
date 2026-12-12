/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 07:51:16 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/12 18:58:49 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../algorithms.h"

int	selection_sort(t_stack *stack_a, int word_count)
{
	int		i;
	int		min;
	t_stack	*head;

	head = stack_a;
	min = stack_a->content;
	i = 0;
	while (i < word_count && stack_a->next != NULL)
	{
		stack_a = stack_a->next;
		if (min > stack_a->content)
			min = stack_a->content;
		i++;
	}
	i = 0;
	while (i < word_count && min != head->content && head != NULL)
	{
		head = head->next;
		i++;
	}
	return (i);
}

void	sort(t_stack **stack_a, t_stack **stack_b,
	t_ops *ops, t_stack_info info)
{
	info.word_count--;
	if (info.index == 1)
	{
		sa(*stack_a, &(ops->sa), 1);
		if (info.word_count > 1)
			pb(stack_b, stack_a, &(ops->pb), 1);
	}
	else if (info.index == 0 && info.word_count > 1)
		pb(stack_b, stack_a, &(ops->pb), 1);
	else if (info.index > info.word_count / 2
		|| (info.word_count > 1 && info.index == info.word_count))
	{
		while (info.word_count-- >= info.index)
			rra(stack_a, &(ops->rra), 1);
		pb(stack_b, stack_a, &(ops->pb), 1);
	}
	else if (info.word_count > 1 && info.index <= info.word_count / 2)
	{
		while (info.index-- > 0)
			ra(stack_a, &(ops->ra), 1);
		pb(stack_b, stack_a, &(ops->pb), 1);
	}
}

t_ops	simplea(t_stack **stack_a, t_stack **stack_b, t_stack_info info)
{
	int		i;
	int		word_count;
	t_ops	ops;

	i = 0;
	info.index = 0;
	ops = ops_number();
	word_count = info.word_count;
	while (i < word_count)
	{
		info.word_count = word_count;
		info.word_count -= i;
		info.index = selection_sort(*stack_a, info.word_count);
		sort(stack_a, stack_b, &ops, info);
		i++;
	}
	while (*stack_b != NULL)
		pa(stack_a, stack_b, &ops.pa, 1);
	ops.total_op = totalops(ops);
	return (ops);
}
