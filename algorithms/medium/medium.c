/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 13:50:53 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/15 16:29:46 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../algorithms.h"

void	get_rank(t_stack *stack_a, int word_count)
{
	int	i;
	t_stack *tmp;
	t_stack *head;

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
int	get_sqrt(int number)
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

t_ops	medium_sort(t_stack **stack_a, t_stack **stack_b, t_stack_info info)
{
	int	counter;
	int	i;
	int	sqrt_word_count;
	t_ops	ops;

	sqrt_word_count = get_sqrt(info.word_count) + 1;
	get_rank(*stack_a, info.word_count);
	printf("%d\n", sqrt_word_count);
	counter = sqrt_word_count;
	ops = ops_number();
	while (*stack_a != NULL)
	{
		if ((*stack_a)->rank < counter)
			pb(stack_b, stack_a, &ops.pb, 1);
		else
			ra(stack_a, &ops.ra, 1);
		if (ops.pb == counter)
			counter += sqrt_word_count;
	}
	counter = 0;
	i = 0;
	while (*stack_b != NULL)
	{
		if ((*stack_b)->rank == info.word_count - 1 - counter)
		{
			pa(stack_a, stack_b, &ops.pa, 1);
			counter++;
			while (i < ops.rb)
			{
				rrb(stack_b, &ops.rrb, 1);
				if ((*stack_b)->rank == info.word_count - 1 - counter)
				{
					pa(stack_a, stack_b, &ops.pa, 1);
					counter++;
				}
				i++;
			}
		}
		else
			rb(stack_b, &ops.rb, 1);
	}
	ops.total_op = totalops(ops);
	return (ops);
}
