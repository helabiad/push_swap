/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:19:53 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/15 14:12:06 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "ft_printf/ft_printf.h"
# include "parsing/parsing.h"
# include "algorithms/algorithms.h"
# include "stack.h"

t_stack	*get_stack(int argc, char **argv, t_stack_info *info);

void	print_benchmark(t_stack_info info, t_ops ops, int fd);
void	get_rank(t_stack *stack_a, int word_count);
t_ops	medium_sort(t_stack **stack_a, t_stack **stack_b, t_stack_info info);
#endif