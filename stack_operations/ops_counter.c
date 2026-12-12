/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_counter.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 18:42:42 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/12 18:53:01 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

t_ops	ops_number(void)
{
	t_ops	ops;

	ops.sa = 0;
	ops.sb = 0;
	ops.ss = 0;
	ops.pa = 0;
	ops.pb = 0;
	ops.ra = 0;
	ops.rb = 0;
	ops.rr = 0;
	ops.rra = 0;
	ops.rrb = 0;
	ops.rrr = 0;
	ops.total_op = 0;
	return (ops);
}

int	totalops(t_ops ops)
{
	int	total;

	total = ops.sa + ops.sb + ops.ss;
	total += (ops.pa + ops.pb);
	total += (ops.ra + ops.rb + ops.rr);
	total += (ops.rra + ops.rrb + ops.rrr);
	return (total);
}
