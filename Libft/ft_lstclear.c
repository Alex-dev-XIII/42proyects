/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:49:36 by alex              #+#    #+#             */
/*   Updated: 2026/12/01 13:20:14 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Deletes and frees a node and all successors, sets to NULL.
#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*aux;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		aux = (*lst)->next;
		ft_lstdelone (*lst, del);
		*lst = aux;
	}
	*lst = NULL;
}
