/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 10:02:26 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/03 12:06:45 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_helper.h"

void	print_result(t_stack *stack_a, t_stack *stack_b)
{
	while (stack_a != NULL || stack_b != NULL)
	{
		printf("+-------+        +-------+\n");
		if (stack_a != NULL)
		{
			printf("|  %3d  |        ", stack_a->content);
			stack_a = stack_a->next;
		}
		else
			printf("|       |        ");
		if (stack_b != NULL)
		{
			printf("|  %3d  |\n", stack_b->content);
			stack_b = stack_b->next;
		}
		else
			printf("|       |\n");
	}
	printf("+-------+        +-------+\n\n");
}

void	print_stacks(t_stack *stack_a, t_stack *stack_b)
{
	printf("\n\n stack A          stack B\n");
	print_result(stack_a, stack_b);
}

void	ft_tester(int argc, char **argv)
{
	int		*arr;
	int		words_nb;
	t_stack	*stack_a;
	t_stack	*stack_b;
	t_stack	*tmp;

	words_nb = 0;
	stack_b = NULL;
	arr = parse_input(--argc, ++argv, &words_nb);
	if (arr == NULL)
	{
		printf("RETURNED NULL");
		return ;
	}
	stack_a = ft_stack_a(arr, words_nb);
	if (stack_a == NULL)
	{
		printf("RETURNED NULL");
		return ;
	}
	tmp = stack_a;
	ft_swap_two_stack(stack_a, stack_b);
	ft_push_to_stack(&stack_b, &stack_a);
	print_stacks(stack_a, stack_b);
	free(tmp);
}

int	main(int argc, char **argv)
{
	ft_tester(argc, argv);
	return (0);
}
