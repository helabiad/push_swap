/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   creatstack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:38:44 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/02 19:48:23 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_helper.h"

t_stack	*ft_stack_a(int *arr, int numberof_elements)
{
	t_stack	*stack_a;
	t_stack	*head;
	t_stack	*tmp;
	int		i;

	if (numberof_elements <= 0)
		return (free(arr), NULL);
	stack_a = malloc ((size_t)numberof_elements * sizeof(t_stack));
	if (stack_a == NULL)
		return (free(arr), NULL);
	head = stack_a;
	i = 0;
	while (i < numberof_elements)
	{
		tmp = stack_a;
		stack_a->content = arr[i];
		stack_a = stack_a + 1;
		tmp->next = stack_a;
		i++;
	}
	tmp->next = NULL;
	return (free(arr), head);
}
