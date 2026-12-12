/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:26:03 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/12 18:51:12 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef OPERATIONS_H
# define OPERATIONS_H

# include "../push_swap.h"

int		ft_swap(t_stack *stack);
int		ft_push(t_stack **dest, t_stack **src);
int		ft_rotate(t_stack **stack);
int		ft_rev_rotate(t_stack **stack);

int		totalops(t_ops ops);
t_ops	ops_number(void);

t_stack	*second_to_last(t_stack *stack_a);

int		sa(t_stack *stack_a, int *op_sa, int fd);
int		sb(t_stack *stack_b, int *op_sb, int fd);
int		ss(t_stack *stack_a, t_stack *stack_b, int *op_ss, int fd);

int		pa(t_stack **stack_a, t_stack **stack_b, int *op_pa, int fd);
int		pb(t_stack **stack_b, t_stack **stack_a, int *op_pb, int fd);

int		ra(t_stack **stack_a, int *op_ra, int fd);
int		rb(t_stack **stack_b, int *op_rb, int fd);
int		rr(t_stack **stack_a, t_stack **stack_b, int *op_rr, int fd);

int		rra(t_stack **stack_a, int *op_rra, int fd);
int		rrb(t_stack **stack_b, int *op_rrb, int fd);
int		rrr(t_stack **stack_a, t_stack **stack_b, int *op_rrr, int fd);

#endif