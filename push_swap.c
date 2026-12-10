/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 10:02:26 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/10 20:13:07 by helabiad         ###   ########.fr       */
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
	int				i;
	t_stack			*stack_a;
	t_stack_info	info;

	info = init_stack_info();
	stack_a = get_stack(argc, argv, &info);
	if (stack_a == NULL)
	{
		ft_printf(1, "RETURNED NULL\n");
		return ;
	}
	i = 0;
	printf("%f\n", info.disorder);
	ft_printf(1, "\n%d", info.word_count);
	ft_printf(1, "\nsimple = %d\n", info.strategy_flags[simple]);
	ft_printf(1, "medium = %d\n", info.strategy_flags[medium]);
	ft_printf(1, "complex = %d\n", info.strategy_flags[complex]);
	ft_printf(1, "adaptive = %d\n", info.strategy_flags[adaptive]);
	ft_printf(1, "bench = %d\n", info.bench);
	free(stack_a);
	return ;
}

int	main(int argc, char **argv)
{
	if (argc < 2)
		return (0);
	ft_tester(--argc, ++argv);
	return (0);
}
