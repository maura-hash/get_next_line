/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/16 19:45:49 by gicinzio          #+#    #+#             */
/*   Updated: 2026/06/18 19:37:16 by gicinzio         ###   ########.fr       */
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

    buffer = malloc(BUFFER_SIZE + 1);
    if (!buffer)
        return (NULL);
    i = 1;
    while (!ft_strchr(salvatore, '\n') && i > 0)
    {
        i = read(fd, buffer, BUFFER_SIZE);
        if (i == -1)
        {
            free(buffer);
            free(salvatore);
            return (NULL);
        }
        buffer[i] = '\0';
        tmp = salvatore;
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
/*
int main(void)
{
    int     fd;
    char    *line;
    int     line_count;

    // ── TEST 1: file normale ──────────────────────────────────────
    printf("=== TEST 1: file normale ===\n");
    fd = open("test.txt", O_RDONLY);
    if (fd == -1)
    {
        printf("Errore: impossibile aprire test.txt\n");
        return (1);
    }
    line_count = 1;
    while ((line = get_next_line(fd)) != NULL)
    {
        printf("Riga %d: %s", line_count, line);
        free(line);
        line_count++;
    }
    close(fd);

    // ── TEST 2: fd invalido ───────────────────────────────────────
    printf("\n=== TEST 2: fd invalido ===\n");
    line = get_next_line(-1);
    if (line == NULL)
        printf("OK: ritorna NULL con fd = -1\n");
    else
    {
        printf("ERRORE: doveva ritornare NULL\n");
        free(line);
    }

    // ── TEST 3: file vuoto ────────────────────────────────────────
    printf("\n=== TEST 3: file vuoto ===\n");
    fd = open("empty.txt", O_RDONLY);
    if (fd == -1)
        printf("Errore: impossibile aprire empty.txt\n");
    else
    {
        line = get_next_line(fd);
        if (line == NULL)
            printf("OK: ritorna NULL su file vuoto\n");
        else
        {
            printf("ERRORE: doveva ritornare NULL\n");
            free(line);
        }
        close(fd);
    }

    // ── TEST 4: stdin ─────────────────────────────────────────────
    printf("\n=== TEST 4: stdin (scrivi qualcosa e premi invio) ===\n");
    line = get_next_line(0);
    if (line)
    {
        printf("Letto da stdin: %s", line);
        free(line);
    }

    return (0);

}*/
