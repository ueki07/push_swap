/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 17:40:59 by aguilleu          #+#    #+#             */
/*   Updated: 2024/11/14 19:58:28 by aguilleu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char			*tmp;
	unsigned char	*str;
	int				i;

	i = 0;
	str = (unsigned char *)s;
	while (str[i])
		i++;
	tmp = malloc(sizeof(char) * i + 1);
	if (!tmp)
		return (NULL);
	tmp[i] = '\0';
	while (i >= 0)
	{
		tmp[i] = str[i];
		i--;
	}
	return (tmp);
}
