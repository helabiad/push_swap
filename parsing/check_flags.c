/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:21:52 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/22 18:10:35 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

static void	check_flags(char **argv, int *strategy_flags, int *flag_found)
{
	if (ft_strncmp(*argv, "--simple", 9) == 0)
	{
		strategy_flags[simple] = 1;
		*flag_found = 1;
	}
	else if (ft_strncmp(*argv, "--medium", 9) == 0)
	{
		strategy_flags[medium] = 1;
		*flag_found = 1;
	}
	else if (ft_strncmp(*argv, "--complex", 10) == 0)
	{
		strategy_flags[complex] = 1;
		*flag_found = 1;
	}
	else
	{
		strategy_flags[adaptive] = 1;
		if (ft_strncmp(*argv, "--adaptive", 11) == 0)
			*flag_found = 1;
	}
}

void	parse_options(int *argc, char ***argv, t_stack_info *info)
{
	int	flag_found;

	flag_found = 0;
	if (*argc >= 1 && ft_strncmp(**argv, "--bench", 8) == 0)
	{
		info->bench = 1;
		(*argc)--;
		(*argv)++;
	}
	if (**argv != NULL)
		check_flags(*argv, info->strategy_flags, &flag_found);
	if (*argc >= 1 && flag_found == 1)
	{
		(*argc)--;
		(*argv)++;
	}
	if (*argc >= 1 && info->bench == 0 && ft_strncmp(**argv, "--bench", 8) == 0)
	{
		(*argc)--;
		(*argv)++;
		info->bench = 1;
	}
}
