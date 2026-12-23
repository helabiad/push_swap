/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 20:47:23 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/23 14:06:43 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../algorithms.h"

int	get_max_bit(int max_rank)
{
	int	max_bits;

	max_bits = 0;
	while (max_rank > 0)
	{
		max_bits++;
		max_rank = max_rank >> 1;
	}
	return (max_bits);
}

t_ops	radix_sort(t_stack **stack_a, t_stack **stack_b, t_stack_info info)
{
	t_ops	ops;
	int		max_rank;
	int		bit;
	int		max_bits;
	int		i;

	ops = (t_ops){0};
	max_rank = assign_ranks(*stack_a, info.word_count);
	max_bits = get_max_bit(max_rank);
	bit = 0;
	while (bit < max_bits)
	{
		i = 0;
		while (i++ < info.word_count && *stack_a != NULL)
		{
			if ((((*stack_a)->rank >> bit) & 1) == 0)
				pb(stack_b, stack_a, &(ops.pb), 1);
			else
				ra(stack_a, &(ops.ra), 1);
		}
		while (*stack_b != NULL)
			pa(stack_a, stack_b, &(ops.pa), 1);
		bit++;
	}
	return (ops.total_op = totalops(ops), ops);
}

t_ops	complex_sort(t_stack **stack_a, t_stack **stack_b, t_stack_info info)
{
	t_ops	ops;

	if (info.word_count > 5)
		ops = radix_sort(stack_a, stack_b, info);
	else
		ops = simple_sort(stack_a, stack_b, info);
	return (ops);
}
