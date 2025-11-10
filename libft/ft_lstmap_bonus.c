/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 18:59:31 by aguilleu          #+#    #+#             */
/*   Updated: 2024/11/19 19:53:03 by aguilleu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*lstb;
	t_list	*tmp;

	if (!lst)
		return (ft_lstnew(00));
	lstb = ft_lstnew((*f)(lst->content));
	if (!lstb)
	{
		ft_lstdelone(lstb, del);
		return (NULL);
	}
	tmp = lstb;
	lst = lst->next;
	while (lst)
	{
		lstb->next = ft_lstnew((*f)(lst->content));
		if (!lstb)
		{
			ft_lstclear(&tmp, del);
			return (NULL);
		}
		lst = lst->next;
		lstb = lstb->next;
	}
	return (tmp);
}
