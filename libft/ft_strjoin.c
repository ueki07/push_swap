/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 20:11:55 by aguilleu          #+#    #+#             */
/*   Updated: 2024/11/18 14:03:05 by aguilleu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*tmp;
	int		i;
	int		a;

	i = 0;
	a = 0;
	tmp = malloc(sizeof(char) * (strlen(s1) + strlen(s2) + 1));
	if (!tmp)
		return (NULL);
	while (s1[a])
	{
		tmp[a] = s1[a];
		a++;
	}
	while (s2[i])
	{
		tmp[a] = s2[i];
		a++;
		i++;
	}
	tmp[a] = '\0';
	return (tmp);
}
