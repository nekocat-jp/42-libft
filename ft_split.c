/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nekocat <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/26 16:32:09 by nekocat           #+#    #+#             */
/*   Updated: 2026/05/27 01:13:25 by nekocat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_size(char const *s, char c)
{
	size_t	size;
	size_t	i;

	size = 0;
	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c)
		{
			size++;
			while (s[i] != '\0' && s[i] != c)
				i++;
		}
		else
		{
			i++;
		}
	}
	return (size);
}

static int	free_all(char **result, size_t k)
{
	while (k--)
	{
		free(result[k]);
	}
	free(result);
	return (0);
}

static int	split_str(char const *s, char c, char **result)
{
	size_t	i;
	size_t	j;
	size_t	k;

	i = 0;
	k = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c)
		{
			j = i;
			while (s[i] != '\0' && s[i] != c)
				i++;
			result[k] = ft_substr(s, j, i - j);
			if (result[k] == NULL)
				return (free_all(result, k));
			k++;
		}
		else
			i++;
	}
	result[k] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**result;

	if (s == NULL)
		return (NULL);
	result = (char **)malloc((count_size(s, c) + 1) * sizeof(char *));
	if (result == NULL)
		return (NULL);
	if (split_str(s, c, result) == 0)
		return (NULL);
	return (result);
}
