/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddogu <ddogu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/05 13:27:39 by ddogu             #+#    #+#             */
/*   Updated: 2026/07/20 16:17:51 by ddogu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*snew;
	size_t	actual_len;
	size_t	str_len;

	if (!s)
		return (NULL);
	str_len = ft_strlen(s);
	if (start >= str_len)
		return (ft_strdup(""));
	if (len < str_len - start)
		actual_len = len;
	else
		actual_len = str_len - start;
	snew = malloc(actual_len + 1);
	if (snew == NULL)
		return (NULL);
	ft_memcpy(snew, s + start, actual_len);
	snew[actual_len] = '\0';
	return (snew);
}
