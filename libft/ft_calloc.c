/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 18:07:15 by aguilleu          #+#    #+#             */
/*   Updated: 2024/11/18 10:38:59 by aguilleu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	char	*tmp;
	size_t	i;

	i = 0;
	tmp = malloc(nmemb * size);
	if (!tmp)
		return (NULL);
	if ((nmemb == 0) || (size == 0))
		return (tmp);
	else if (nmemb * size > 2147483647)
		return (NULL);
	while (tmp[i])
	{
		tmp[i] = 0;
		i++;
	}
	return ((void *)tmp);
}
