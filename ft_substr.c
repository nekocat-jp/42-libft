/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nekocat <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/26 13:41:49 by nekocat           #+#    #+#             */
/*   Updated: 2026/05/27 01:14:12 by nekocat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*str;
	size_t	len_s;
	size_t	len_str;

	len_s = ft_strlen(s);
	if (len_s <= start)
		return (ft_strdup(""));
	if (len_s - start < len)
		len_str = len_s - start;
	else
		len_str = len;
	str = (char *)malloc(len_str + 1);
	if (str == NULL)
		return (NULL);
	ft_strlcpy(str, s + start, len_str + 1);
	return (str);
}
