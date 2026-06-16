/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/16 19:45:49 by gicinzio          #+#    #+#             */
/*   Updated: 2026/06/16 20:48:50 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	char	*result;


	if (fd < 0)
		return (NULL);
	
}

static char	*read_file(int fd, char	*stash)
{

}
static char *extract_line(char *stash)
{

}
static char *clean_stash(char *stash)
{

}
