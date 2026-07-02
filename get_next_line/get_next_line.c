/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dasola.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 14:19:56 by gicinzio          #+#    #+#             */
/*   Updated: 2026/06/19 16:12:00 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	static char	*remember;
	char		*result;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	remember = read_file(fd, remember);
	if (!remember || remember[0] == '\0')
	{
		free(remember);
		remember = NULL;
		return (NULL);
	}
	result = extract_line(remember);
	remember = the_rest(remember);
	if (!result)
	{
		free(remember);
		remember = NULL;
		return (NULL);
	}
	return (result);
}

char	*read_file(int fd, char	*remember)
{
	char		*buffer;
	char		*tmp;
	int			i;

	buffer = malloc(BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	i = 1;
	while (!ft_strchr(remember, '\n') && i > 0)
	{
		i = read(fd, buffer, BUFFER_SIZE);
		if (i == -1)
			return free(buffer), (free(remember), NULL);
		buffer[i] = '\0';
		tmp = remember;
		if (!tmp)
			remember = ft_strdup(buffer);
		else
			remember = ft_strjoin(tmp, buffer);
		free(tmp);
		if (!remember)
			return (free(buffer), NULL);
	}
	free(buffer);
	return (remember);
}

char	*extract_line(char *remember)
{
	size_t		i;
	size_t		j;
	char		*result;

	i = 0;
	while (remember[i] && remember[i] != '\n')
		i++;
	result = malloc((i + 2) * sizeof(char));
	if (!result)
		return (NULL);
	j = 0;
	while (remember[j] && remember[j] != '\n')
	{
		result[j] = remember[j];
		j++;
	}
	if (remember[j] == '\n')
	{
		result[j] = '\n';
		j++;
	}
	result[j] = '\0';
	return (result);
}

char	*the_rest(char *remember)
{
	size_t	i;
	size_t	j;
	char	*rest;

	if (!remember)
		return (NULL);
	i = 0;
	while (remember[i] && remember[i] != '\n')
		i++;
	if (!remember[i] || !remember[i + 1])
		return (free(remember), NULL);
	i++;
	rest = malloc(ft_strlen(&remember[i]) + 1);
	if (!rest)
		return free(remember), NULL;
	j = 0;
	while (remember[i])
		rest[j++] = remember[i++];
	rest[j] = '\0';
	free(remember);
	return (rest);
}
