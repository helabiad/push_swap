/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_helper.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 17:24:30 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/03 14:46:39 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_HELPER_H
# define FT_HELPER_H

# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>

typedef struct s_stack
{
	int				content;
	struct s_stack	*next;
}	t_stack;

char	**split_arguments(int argc, char **argv, int *word_count);

int		ft_atoi(const char *nptr, int *error);
int		*parse_input(int argc, char **argv, int *words_nb);
t_stack	*ft_stack_a(int *arr, int numberof_elements);
void	ft_swap_one_stack(t_stack *stack_a);
void	ft_swap_two_stack(t_stack *stack_a, t_stack *stack_b);
void	ft_push_to_stack(t_stack **stack_a, t_stack **stack_b);
t_stack	*ft_beforelastnode(t_stack *stack_a);
void	ft_rev_rotate_stack(t_stack **stack_a);
void	ft_rev_rotate_two_stack(t_stack **stack_a, t_stack **stack_b);
void	ft_rotate_stack(t_stack **stack_a);
void	ft_rotate_two_stack(t_stack **stack_a, t_stack **stack_b);

#endif