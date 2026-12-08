/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   second_to_last.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 12:12:27 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/08 12:28:14 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

t_stack	*second_to_last(t_stack *stack_a)
{
	while (stack_a->next->next != NULL)
		stack_a = stack_a->next;
	return (stack_a);
}
