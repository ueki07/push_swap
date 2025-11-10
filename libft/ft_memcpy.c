/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 13:38:26 by aguilleu          #+#    #+#             */
/*   Updated: 2024/11/15 13:34:48 by aguilleu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	char	*d;
	size_t	i;

	i = 0;
	d = dest;
	if (dest == (void *)src)
		return (dest);
	while (i < n)
	{
		d[i] = ((char *)src)[i];
		i++;
	}
	return (d);
}
