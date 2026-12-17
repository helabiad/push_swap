/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 08:18:22 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/17 08:07:28 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef STACK_H
# define STACK_H

# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>

typedef struct s_stack
{
	int				content;
	int				rank;
	struct s_stack	*next;
}	t_stack;

typedef struct s_stack_info
{
	float	disorder;
	int		word_count;
	int		strategy_flags[4];
	int		bench;
	int		index;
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

#endif