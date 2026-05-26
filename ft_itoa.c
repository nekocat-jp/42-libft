/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nekocat <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/27 19:09:52 by nekocat           #+#    #+#             */
/*   Updated: 2026/05/27 01:12:36 by nekocat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_digit(int n)
{
	int	i;

	i = 1;
	while (n / 10 != 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

static int	check_sign(int *n)
{
	int	sign;

	sign = 0;
	if (*n < 0)
	{
		sign = 1;
		*n = -*n;
	}
	return (sign);
}

static char	*handle_intmin(void)
{
	char	*result;

	result = (char *)malloc(12 * sizeof(char));
	if (result == NULL)
		return (NULL);
	ft_strlcpy(result, "-2147483648", 12);
	return (result);
}

char	*ft_itoa(int n)
{
	char	*result;
	int		sign;
	int		i;

	if (n == -2147483648)
		return (handle_intmin());
	sign = check_sign(&n);
	i = count_digit(n) + sign;
	result = (char *)ft_calloc(i + 1, sizeof(char));
	if (result == NULL)
		return (NULL);
	result[i--] = '\0';
	while (i > 0)
	{
		result[i] = (n % 10) + '0';
		n = n / 10;
		i--;
	}
	if (sign == 1)
		result[i] = '-';
	else
		result[i] = (n % 10) + '0';
	return (result);
}
