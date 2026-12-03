/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lastnode.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:52:59 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/03 15:39:33 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_helper.h"

t_stack	*ft_beforelastnode(t_stack *stack_a)
{
	while (stack_a->next->next != NULL)
		stack_a = stack_a->next;
	return (stack_a);
}
