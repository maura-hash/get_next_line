/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/16 19:45:49 by gicinzio          #+#    #+#             */
/*   Updated: 2026/06/19 15:45:26 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
char    *get_next_line(int fd)
{
    static char *salvatore;
    char        *result;

    if (fd < 0 || BUFFER_SIZE <= 0)
        return (NULL);
    salvatore = leggi_file(fd, salvatore);
    if (!salvatore || salvatore[0] == '\0')
    {
        free(salvatore);       // ✅ libera prima di perdere il puntatore
        salvatore = NULL;      // ✅ resetta lo static
        return (NULL);
    }
    result = estrai_frase(salvatore);
    salvatore = restante(salvatore);
    if (!result)               // ✅ gestisce malloc fallita in estrai_frase
    {
        free(salvatore);
        salvatore = NULL;
        return (NULL);
    }
    return (result);
}
char    *leggi_file(int fd, char *salvatore)
{
    char    *buffer;
    char    *tmp;
    int     i;

    buffer = malloc(BUFFER_SIZE + 1); //serve spazio temporaeno x leggere
    if (!buffer)
        return (NULL);
    i = 1; // per entrare nel ciclo while
    while (!ft_strchr(salvatore, '\n') && i > 0) //legge finche non trova '/n' oppure eof
    {
        i = read(fd, buffer, BUFFER_SIZE); // legge fine a BF
        if (i == -1)
        {
            free(buffer);
            free(salvatore);
            return (NULL);
        }
        buffer[i] = '\0'; // trasforma buffer in stringa
        tmp = salvatore; // uso tmp per NON cambiare salvatore
        salvatore = ft_strjoin(tmp, buffer); // ft_strjoin gestisce tmp=NULL
        free(tmp); // free(NULL) è sicuro in C
        if (!salvatore)
        {
            free(buffer);
            return (NULL);
        }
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
	i++;//salta la '/n' e salva il resto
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
