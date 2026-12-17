/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 13:50:53 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/17 20:09:48 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../algorithms.h"

void	assign_ranks(t_stack *stack_a, int word_count)
{
	int			i;
	t_stack		*tmp;
	t_stack		*head;

	i = 0;
	head = stack_a;
	while (i < word_count && stack_a != NULL)
	{
		tmp = head;
		stack_a->rank = 0;
		while (tmp != NULL)
		{
			if (stack_a->content > tmp->content)
				stack_a->rank++;
			tmp = tmp->next;
		}
		stack_a = stack_a->next;
		i++;
	}
}

int	sqrt_floor(int number)
{
	int	i;

	i = 0;
	while (i * i <= number)
	{
		if (i * i == number)
			return (i);
		i++;
	}
	return (i - 1);
}

void	distribute_to_b(t_stack **stack_a, t_stack **stack_b,
	t_ops *ops, t_stack_info info)
{
	int	counter;
	int	sqrt_word_count;

	sqrt_word_count = sqrt_floor(info.word_count);
	assign_ranks(*stack_a, info.word_count);
	counter = sqrt_word_count;
	*ops = init_ops();
	while (*stack_a != NULL)
	{
		if ((*stack_a)->rank < counter)
			pb(stack_b, stack_a, &(ops->pb), 1);
		else
			ra(stack_a, &(ops->ra), 1);
		if (ops->pb == counter)
			counter += sqrt_word_count;
	}
}

void	collect_to_a(t_stack **stack_a, t_stack **stack_b,
	t_ops *ops, t_stack_info info)
{
	int	counter;
	int	i;

	i = 0;
	counter = 0;
	while (*stack_b != NULL)
	{
		if ((*stack_b)->rank == info.word_count - 1 - counter)
		{
			pa(stack_a, stack_b, &(ops->pa), 1);
			counter++;
			while (i < ops->rb)
			{
				rrb(stack_b, &(ops->rrb), 1);
				if ((*stack_b)->rank == info.word_count - 1 - counter)
				{
					pa(stack_a, stack_b, &(ops->pa), 1);
					counter++;
				}
				i++;
			}
		}
		else
			rb(stack_b, &(ops->rb), 1);
	}
}

t_ops	chunk_sort(t_stack **stack_a, t_stack **stack_b, t_stack_info info)
{
	t_ops	ops;

	distribute_to_b(stack_a, stack_b, &ops, info);
	collect_to_a(stack_a, stack_b, &ops, info);
	ops.total_op = totalops(ops);
	return (ops);
}
