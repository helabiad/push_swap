/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_helper.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helabiad <helabiad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 17:24:30 by helabiad          #+#    #+#             */
/*   Updated: 2026/11/30 14:24:38 by helabiad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_HELPER_H
# define FT_HELPER_H

# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>

char	**split(int argc, char **argv, char c, int *words_counter);

int		ft_atoi(const char *nptr, int *error);
int		*parse_input(int argc, char **argv, int *words_nb);

#endif