/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:17:50 by helabiad          #+#    #+#             */
/*   Updated: 2026/12/10 15:01:06 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSING_H
# define PARSING_H

# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>

typedef struct s_stack_info	t_stack_info;

int		ft_atoi(const char *nptr, int *error);
int		count_words(char **argv, char c);
char	**split_arguments(int argc, char **argv, int *word_count);
int		ft_strncmp(const char *s1, const char *s2, size_t n);
void	parse_options(int *argc, char ***argv, t_stack_info *info);
int		*parse_input(int argc, char **argv, t_stack_info *info);

#endif