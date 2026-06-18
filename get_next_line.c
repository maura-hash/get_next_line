/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/16 19:45:49 by gicinzio          #+#    #+#             */
/*   Updated: 2026/06/18 18:29:50 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	static char	*salvatore;
	char	*result;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	salvatore = leggi_file(fd, salvatore);
	if (!salvatore || salvatore[0] == '\0')
		return (NULL);
	result = estrai_frase(salvatore);
	salvatore = restante(salvatore);
	return (result);
}

char	*leggi_file(int fd, char *salvatore)
{
	int	i;
	char	*buffer;
	char	*tmp;

	buffer = malloc(BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	if (!salvatore)
		salvatore = ft_strdup("");
	if (!salvatore)
		return (free(buffer), NULL);
	i = 1;
	while (!ft_strchr(salvatore, '\n') && i > 0)
	{
		i = read(fd, buffer, BUFFER_SIZE);
		if (i == -1)
		{
			free(salvatore);
			free(buffer);
			return (NULL);
		}
		buffer[i] = '\0';
		tmp = salvatore;
		salvatore = ft_strjoin(tmp, buffer);
		if (!salvatore)
		{
			free(tmp);
			free(buffer);
			return (NULL);
		}
		free(tmp);
	}
	free(buffer);
	return (salvatore);
}

char	*estrai_frase(char *salvatore)
{
	size_t	i;
	size_t	j;
	char	*result;

	i = 0;
	while (salvatore[i] && salvatore[i] != '\n')
		i++;
	result = malloc((i + 2) * sizeof(char));
	if (!result)
		return (NULL);
	j = 0;
	while (salvatore[j] && salvatore[j] != '\n')
	{
		result[j] = salvatore[j];
		j++;
	}
	if (salvatore[j] == '\n')
	{
		result[j] = '\n';
		j++;
	}
	result[j] = '\0';
	return (result);
}

char	*restante(char *salvatore)
{
	size_t	i;
	size_t	j;
	char	*resto;

	if (!salvatore)
		return (NULL);
	i = 0;
	while (salvatore[i] && salvatore[i] != '\n')
		i++;
	if (!salvatore[i] || !salvatore[i + 1])
	{
		free(salvatore);
		return (NULL);
	}
	resto = malloc(ft_strlen(salvatore + i + 1) + 1);
	if (!resto)
	{
		free(salvatore);
		return (NULL);
	}
	i++;
	j = 0;
	while (salvatore[i])
	{
		resto[j] = salvatore[i];
		i++;
		j++;
	}
	resto[j] = '\0';
	free(salvatore);
	return (resto);
}
