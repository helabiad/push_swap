/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:26:03 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/10 17:13:30 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef OPERATIONS_H
# define OPERATIONS_H

# include "../push_swap.h"

int	ft_swap(t_stack *stack);
int	ft_push(t_stack **dest, t_stack **src);
int	ft_rotate(t_stack **stack);
int	ft_rev_rotate(t_stack **stack);
t_stack	*second_to_last(t_stack *stack_a);

int	sa(t_stack *stack_a, int *op_sa);
int	sb(t_stack *stack_b, int *op_sb);
int	ss(t_stack *stack_a, t_stack *stack_b, int *op_ss);

int	pa(t_stack **stack_a, t_stack **stack_b, int *op_pa);
int	pb(t_stack **stack_b, t_stack **stack_a, int *op_pb);

int	ra(t_stack **stack_a, int *op_ra);
int	rb(t_stack **stack_b, int *op_rb);
int	rr(t_stack **stack_a, t_stack **stack_b, int *op_rr);

int	rra(t_stack **stack_a, int *op_rra);
int	rrb(t_stack **stack_b, int *op_rrb);
int	rrr(t_stack **stack_a, t_stack **stack_b, int *op_rrr);

#endif