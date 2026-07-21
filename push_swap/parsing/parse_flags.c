/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddogu <ddogu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 15:08:06 by ddogu             #+#    #+#             */
/*   Updated: 2026/07/20 11:34:13 by ddogu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_mode	parse_flags(char *str)
{
	if (!ft_strcmp(str, "--simple"))
		return (SIMPLE);
	if (!ft_strcmp(str, "--medium"))
		return (MEDIUM);
	if (!ft_strcmp(str, "--complex"))
		return (COMPLEX);
	if (!ft_strcmp(str, "--adaptive"))
		return (ADAPTIVE);
	if (!ft_strcmp(str, "--bench"))
		return (BENCH);
	return (UNDEFINED);
}
