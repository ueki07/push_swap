/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 19:08:51 by aguilleu          #+#    #+#             */
/*   Updated: 2024/11/18 12:50:30 by aguilleu         ###   ########.fr       */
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

static char	*goodmalloc(char const *s, unsigned int start, size_t len)
{
	unsigned int	i;
	char			*tmp;

	i = strlen(s);
	if (i < start || i == 0 || len == 0)
		tmp = malloc(sizeof(char) * 1);
	else if (i - start > len)
		tmp = malloc(sizeof(char) * (len + 1));
	else
		tmp = malloc(sizeof(char) * ((i - start) + 1));
	return (tmp);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char			*tmp;
	unsigned int	i;
	unsigned int	a;

	i = 0;
	a = start;
	tmp = goodmalloc(s, start, len);
	if (!tmp)
		return (NULL);
	while (a < strlen(s) && i < len)
	{
		tmp[i] = s[a];
		i++;
		a++;
	}
	tmp[i] = '\0';
	return (tmp);
}
