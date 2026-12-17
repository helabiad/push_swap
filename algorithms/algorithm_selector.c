/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithm_selector.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:43:25 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/17 20:45:34 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "algorithms.h"

t_ops	select_algorithm(t_stack **stack_a,
	t_stack **stack_b, t_stack_info info)
{
	t_ops	ops;

	ops = init_ops();
	if (info.strategy_flags[simple] == 1 || info.disorder < 0.2)
		return (simple_sort(stack_a, stack_b, info));
	if (info.strategy_flags[medium] == 1
		|| (info.disorder >= 0.2 && info.disorder < 0.5))
		return (chunk_sort(stack_a, stack_b, info));
	if (info.strategy_flags[complex] == 1 || info.disorder >= 0.5)
		return (ops);
	return (ops);
}
