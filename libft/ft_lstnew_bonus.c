/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 13:31:08 by aguilleu          #+#    #+#             */
/*   Updated: 2024/11/19 15:53:38 by aguilleu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*word_list;

	word_list = malloc(sizeof(t_list) * 1);
	if (!word_list)
		return (NULL);
	word_list->content = content;
	word_list->next = NULL;
	return (word_list);
}
