/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 10:02:26 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/08 18:27:02 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
	int				i;
	t_stack			*stack_a;
	t_stack_info	info;

	info.disorder = 0;
	info.word_count = 0;
	stack_a = get_stack(argc, argv, &info);
	if (stack_a == NULL)
	{
		printf("RETURNED NULL\n");
		return ;
	}
	i = 0;
	print_stacks(stack_a, NULL);
	printf("%f", info.disorder);
	printf("\n%d", info.word_count);
	free(stack_a);
	return ;
}

int	main(int argc, char **argv)
{
	if (argc < 2)
		return (NULL);
	ft_tester(argc, argv);
	return (0);
}
