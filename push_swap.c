/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 10:02:26 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/15 16:27:23 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_result(t_stack *stack_a, t_stack *stack_b)
{
	while (stack_a != NULL || stack_b != NULL)
	{
		ft_printf(1, "+-------+        +-------+\n");
		if (stack_a != NULL)
		{
			ft_printf(1, "|  %d  	|        ", stack_a->content);
			stack_a = stack_a->next;
		}
		else
			ft_printf(1, "|       	|        ");
		if (stack_b != NULL)
		{
			ft_printf(1, "|  %d  |\n", stack_b->content);
			stack_b = stack_b->next;
		}
		else
			ft_printf(1, "|       |\n");
	}
	ft_printf(1, "+-------+        +-------+\n\n");
}

void	print_stacks(t_stack *stack_a, t_stack *stack_b)
{
	ft_printf(1, "\n\n stack A          stack B\n");
	print_result(stack_a, stack_b);
}

static t_stack_info	init_stack_info(void)
{
	int				i;
	t_stack_info	info;

	info.word_count = 0;
	info.disorder = 0;
	info.bench = 0;
	i = 0;
	while (i < 4)
	{
		info.strategy_flags[i] = 0;
		i++;
	}
	return (info);
}

void	ft_tester(int argc, char **argv)
{
	t_stack			*stack_a;
	t_stack			*stack_b;
	t_stack_info	info;
	t_ops			ops;
	t_stack			*tmp;

	stack_b = NULL;
	info = init_stack_info();
	stack_a = get_stack(argc, argv, &info);
	tmp = stack_a;
	if (stack_a == NULL)
	{
		ft_printf(1, "RETURNED NULL\n");
		return ;
	}
	print_stacks(stack_a, stack_b);
	// ops = simple_sort(&stack_a, &stack_b, info);
	// print_stacks(stack_a, stack_b);
	// ft_printf(1, "total = %d\n", ops.total_op);
	// ft_printf(1, "disorder = %f\n", info.disorder * 100.00);
	// printf("disroder = %f\n", info.disorder);
	ops = medium_sort(&stack_a, &stack_b, info);
	print_stacks(stack_a, stack_b);
	 print_benchmark(info, ops, 1);
	free(tmp);
}

int	main(int argc, char **argv)
{
	if (argc < 2)
		return (0);
	ft_tester(--argc, ++argv);
	return (0);
}
