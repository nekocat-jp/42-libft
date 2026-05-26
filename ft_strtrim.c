/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nekocat <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/26 15:12:46 by nekocat           #+#    #+#             */
/*   Updated: 2026/05/27 01:14:10 by nekocat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;
	size_t	size;

	if (s1 == NULL || set == NULL)
		return (NULL);
	i = 0;
	while (s1[i] != '\0' && (ft_strchr(set, s1[i]) != NULL))
		i++;
	j = ft_strlen(s1) - 1;
	while (j > i && (ft_strchr(set, s1[j]) != NULL))
		j--;
	size = j - i + 1;
	return (ft_substr(s1, i, size));
}
