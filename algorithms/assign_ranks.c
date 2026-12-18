/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   assign_ranks.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:18:41 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/18 14:21:19 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "algorithms.h"

int	assign_ranks(t_stack *stack_a, int word_count)
{
	int			i;
	int			max_rank;
	t_stack		*tmp;
	t_stack		*head;

	i = 0;
	head = stack_a;
	max_rank = 0;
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
		if (stack_a->rank > max_rank)
			max_rank = stack_a->rank;
		stack_a = stack_a->next;
		i++;
	}
	return (max_rank);
}
