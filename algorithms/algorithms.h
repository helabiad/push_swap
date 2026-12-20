/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithms.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 07:37:03 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/20 17:09:06 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ALGORITHMS_H
# define ALGORITHMS_H

# include "../stack.h"
# include "../stack_operations/operations.h"

int		assign_ranks(t_stack *stack_a, int word_count);
t_ops	select_algorithm(t_stack **stack_a,
			t_stack **stack_b, t_stack_info info);

t_ops	simple_sort(t_stack **stack_a, t_stack **stack_b, t_stack_info info);
t_ops	medium_sort(t_stack **stack_a, t_stack **stack_b, t_stack_info info);
t_ops	complex_sort(t_stack **stack_a, t_stack **stack_b, t_stack_info info);
#endif