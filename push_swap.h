/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:19:53 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/11 06:57:45 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "ft_printf/ft_printf.h"
# include "parsing/parsing.h"

typedef struct s_stack
{
	int				content;
	struct s_stack	*next;
}	t_stack;

typedef struct s_stack_info
{
	float	disorder;
	int		word_count;
	int		strategy_flags[4];
	int		bench;
}	t_stack_info;

typedef struct s_ops
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
	int	total_op;
}	t_ops;

typedef enum en_strategy
{
	simple,
	medium,
	complex,
	adaptive
}	t_en_strategy;

t_stack	*get_stack(int argc, char **argv, t_stack_info *info);

void	print_benchmark(t_stack_info info, t_ops ops, int fd);
#endif