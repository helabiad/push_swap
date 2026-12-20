/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 10:02:26 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/20 11:29:11 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// void	print_result(t_stack *stack_a, t_stack *stack_b)
// {
// 	while (stack_a != NULL || stack_b != NULL)
// 	{
// 		ft_printf(1, "+-------+        +-------+\n");
// 		if (stack_a != NULL)
// 		{
// 			ft_printf(1, "|  %d  	|        ", stack_a->content);
// 			stack_a = stack_a->next;
// 		}
// 		else
// 			ft_printf(1, "|       	|        ");
// 		if (stack_b != NULL)
// 		{
// 			ft_printf(1, "|  %d  |\n", stack_b->content);
// 			stack_b = stack_b->next;
// 		}
// 		else
// 			ft_printf(1, "|       |\n");
// 	}
// 	ft_printf(1, "+-------+        +-------+\n\n");
// }

// void	print_stacks(t_stack *stack_a, t_stack *stack_b)
// {
// 	ft_printf(1, "\n\n stack A          stack B\n");
// 	print_result(stack_a, stack_b);
// }

void	run_push_swap(int argc, char **argv)
{
	t_stack			*stack_a;
	t_stack			*stack_b;
	t_stack			*tmp;
	t_stack_info	info;
	t_ops			ops;

	stack_b = NULL;
	info = (t_stack_info){0};
	stack_a = get_stack(argc, argv, &info);
	if (stack_a == NULL)
	{
		ft_printf(2, "Error\n");
		return ;
	}
	tmp = stack_a;
	ops = select_algorithm(&stack_a, &stack_b, info);
	// print_stacks(stack_a, stack_b);
	print_benchmark(info, ops, 2);
	free(tmp);
}

int	main(int argc, char **argv)
{
	if (argc <= 1)
		return (0);
	run_push_swap(--argc, ++argv);
	return (0);
}
