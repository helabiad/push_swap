/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_counter.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 18:42:42 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/19 07:34:02 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

int	totalops(t_ops ops)
{
	int	total;

	total = ops.sa + ops.sb + ops.ss;
	total += (ops.pa + ops.pb);
	total += (ops.ra + ops.rb + ops.rr);
	total += (ops.rra + ops.rrb + ops.rrr);
	return (total);
}
