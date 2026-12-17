/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:19:53 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/17 14:34:05 by helabiad         ###   ########.fr       */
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

#endif