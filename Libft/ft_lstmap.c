/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alecarde <alecarde@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:00:54 by alex              #+#    #+#             */
/*   Updated: 2026/12/01 14:22:56 by alecarde         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Creates a new list by applying 'f' to each node; frees on error.
#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*nlist;
	t_list	*nnode;

	if (!lst || !f || !del)
		return (NULL);
	nlist = NULL;
	while (lst)
	{
		nnode = ft_lstnew (f(lst->content));
		if (!nnode)
		{
			ft_lstclear (&nlist, del);
			return (NULL);
		}
		ft_lstadd_back (&nlist, nnode);
		lst = lst->next;
	}
	return (nlist);
}
