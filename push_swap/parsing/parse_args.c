#include "push_swap.h"

static int	count_words(char *s)
{
	int	count;
	int	in_word;

	count = 0;
	in_word = 0;
	while (*s)
	{
		if (*s != ' ' && !in_word)
		{
			count++;
			in_word = 1;
		}
		else if (*s == ' ')
			in_word = 0;
		s++;
	}
	return (count);
}
void	free_args(char **args)
{
	int	i;

	i = 0;
	while (args[i])
	{
		free(args[i]);
		i++;
	}
	free(args);
}
static void	free_split(char **split)
{
	int	i;

	i = 0;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}

char	**parse_args(int argc, char **argv, int start)
{
	char	**new_argv;
	char	**split;
	int		total;
	int		i;
	int		j;
	int		k;

	total = 0;
	i = start;
	while (i < argc)
	{
		total += count_words(argv[i]);
		i++;
	}
	new_argv = malloc(sizeof(char *) * (total + 1));
	if (!new_argv)
		return (NULL);
	i = start;
	k = 0;
	while (i < argc)
	{
		split = ft_split(argv[i], ' ');
		if (!split)
			return (NULL);
		j = 0;
		while (split[j])
		{
			new_argv[k] = ft_strdup(split[j]);
			if (!new_argv[k])
			{
				free_split(split);
				free_args(new_argv);
				return (NULL);
			}
			k++;
			j++;
		}
		free_split(split);
		i++;
	}
	new_argv[k] = NULL;
	return (new_argv);
}
