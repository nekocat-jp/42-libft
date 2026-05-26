/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nekocat <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/30 04:52:23 by nekocat           #+#    #+#             */
/*   Updated: 2026/05/27 01:12:45 by nekocat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*del_lst;
	t_list	*tmp;

	if (lst == NULL || del == NULL)
		return ;
	del_lst = *lst;
	while (del_lst != NULL)
	{
		tmp = del_lst->next;
		ft_lstdelone(del_lst, del);
		del_lst = tmp;
	}
	*lst = NULL;
}
