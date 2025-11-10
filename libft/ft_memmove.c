/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 14:58:59 by aguilleu          #+#    #+#             */
/*   Updated: 2024/11/18 16:29:23 by aguilleu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;
	char	tmp[1];

	i = 0;
	if (dest == src)
		return (dest);
	if (dest >= src)
	{
		while (n > 0)
		{
			n--;
			tmp[0] = ((unsigned char *)src)[n];
			((unsigned char *)dest)[n] = tmp[0];
		}
	}
	else
	{
		while (i < n)
		{
			tmp[0] = ((unsigned char *)src)[i];
			((unsigned char *)dest)[i] = tmp[0];
			i++;
		}
	}
	return (dest);
}
