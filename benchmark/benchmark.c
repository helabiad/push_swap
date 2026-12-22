/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:19:45 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/22 18:27:31 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static const char	*get_strategy(int *strategy_flags, float disorder)
{
	if (strategy_flags[simple] == 1)
		return ("Simple / O(n²)");
	if (strategy_flags[medium] == 1)
		return ("Medium / O(n√n)");
	if (strategy_flags[complex] == 1)
		return ("Complex / O(nlog(n))");
	if (strategy_flags[adaptive] == 1)
	{
		if (disorder == 0)
			return ("Adaptive / Already sorted");
		if (disorder < 0.2)
			return ("Adaptive / O(n²)");
		if (disorder >= 0.2 && disorder < 0.5)
			return ("Adaptive / O(n√n)");
		if (disorder >= 0.5)
			return ("Adaptive / O(n log n))");
	}
	return ("No strategy flag was selected");
}

void	print_benchmark(t_stack_info info, t_ops ops, int fd)
{
	if (info.bench == 0)
		return ;
	ft_printf(fd, "[bench] disorder: %f%%\n", info.disorder * 100.00);
	ft_printf(fd, "[bench] strategy: %s\n",
		get_strategy(info.strategy_flags, info.disorder));
	ft_printf(fd, "[bench] total_ops: %d\n", ops.total_op);
	ft_printf(fd, "[bench] sa:  %d  sb:  %d  ss:  %d", ops.sa, ops.sb, ops.ss);
	ft_printf(fd, "  pa:  %d  pb:  %d\n", ops.pa, ops.pb);
	ft_printf(fd, "[bench] ra:  %d  rb:  %d  rr:  %d", ops.ra, ops.rb, ops.rr);
	ft_printf(fd, "  rra:  %d  rrb:  %d  rrr:  %d\n",
		ops.rra, ops.rrb, ops.rrr);
}
