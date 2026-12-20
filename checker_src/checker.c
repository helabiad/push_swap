/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 07:53:15 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/20 11:29:33 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static float	calculate_disorder(t_stack *stack_a, int words_nb)
{
	int		i;
	float	mistakes;
	float	total_pairs;
	t_stack	*tmp;

	i = 0;
	mistakes = 0;
	total_pairs = 0;
	while (i < words_nb && stack_a != NULL)
	{
		tmp = stack_a->next;
		while (tmp != NULL)
		{
			if (stack_a->content > tmp->content)
				mistakes++;
			total_pairs++;
			tmp = tmp->next;
		}
		stack_a = stack_a->next;
		i++;
	}
	if (total_pairs == 0)
		return (0);
	return (mistakes / total_pairs);
}

int	check_operation(t_stack **stack_a, t_stack **stack_b,
	t_ops *ops, char *line)
{
	if (ft_strncmp(line, "sa\n", 4) == 0)
		return (sa(*stack_a, &(ops->sa), -1));
	else if (ft_strncmp(line, "sb\n", 4) == 0)
		return (sb(*stack_b, &(ops->sb), -1));
	else if (ft_strncmp(line, "ss\n", 4) == 0)
		return (ss(*stack_a, *stack_b, &(ops->ss), -1));
	else if (ft_strncmp(line, "pa\n", 4) == 0)
		return (pa(stack_a, stack_b, &(ops->pa), -1));
	else if (ft_strncmp(line, "pb\n", 4) == 0)
		return (pb(stack_b, stack_a, &(ops->pb), -1));
	else if (ft_strncmp(line, "ra\n", 4) == 0)
		return (ra(stack_a, &(ops->ra), -1));
	else if (ft_strncmp(line, "rb\n", 4) == 0)
		return (rb(stack_b, &(ops->rb), -1));
	else if (ft_strncmp(line, "rr\n", 4) == 0)
		return (rr(stack_a, stack_b, &(ops->rr), -1));
	else if (ft_strncmp(line, "rra\n", 4) == 0)
		return (rra(stack_a, &(ops->rra), -1));
	else if (ft_strncmp(line, "rrb\n", 4) == 0)
		return (rrb(stack_b, &(ops->rrb), -1));
	else if (ft_strncmp(line, "rrr\n", 4) == 0)
		return (rrr(stack_a, stack_b, &(ops->rrr), -1));
	else
		return (-1);
}

int	run_checker(int argc, char **argv, t_ops *ops)
{
	t_stack			*stack_a;
	t_stack			*stack_b;
	t_stack			*tmp;
	t_stack_info	info;
	char			*line;

	stack_b = NULL;
	info = (t_stack_info){0};
	stack_a = get_stack(argc, argv, &info);
	if (stack_a == NULL)
		return (ft_printf(2, "Error\n"), 0);
	tmp = stack_a;
	while (1)
	{
		line = get_next_line(0);
		if (line == NULL)
			break ;
		if (check_operation(&stack_a, &stack_b, ops, line) == -1)
			return (ft_printf(2, "Error\n"), free(tmp), free(line), 0);
		free(line);
	}
	if (calculate_disorder(stack_a, info.word_count) == 0)
		return (free(tmp), ft_printf(1, "OK"), 1);
	else
		return (free(tmp), ft_printf(1, "KO"), 1);
}

int	main(int argc, char **argv)
{
	t_ops	ops;

	ops = (t_ops){0};
	if (argc <= 1)
		return (0);
	run_checker(--argc, ++argv, &ops);
	return (0);
}
