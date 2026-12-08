/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:19:53 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/08 15:04:42 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef STACK_UTILS_H
# define STACK_UTILS_H

# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>

# include "parsing/parsing.h"
typedef struct s_stack
{
	int				content;
	struct s_stack	*next;
}	t_stack;

typedef struct s_stack_info
{
	float	disorder;
	int		word_count;
}	t_stack_info;

t_stack	*get_stack(int argc, char **argv, t_stack_info *info);

#endif
