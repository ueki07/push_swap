/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 10:45:20 by aguilleu          #+#    #+#             */
/*   Updated: 2024/11/18 17:03:44 by aguilleu         ###   ########.fr       */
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

static int	is_similar(char const c, char const *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

static char	*agoodmalloc(int start, int end)
{
	char	*tmp;

	if (start > end)
		tmp = malloc(sizeof(char) * 1);
	else
		tmp = malloc(sizeof(char) * ((end - start) + 2));
	return (tmp);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		start;
	int		end;
	char	*tmp;
	int		i;

	start = 0;
	end = (strlen(s1) - 1);
	i = -1;
	while (is_similar(s1[start], set) == 1)
			start++;
	while (is_similar(s1[end], set) == 1)
		end--;
	tmp = agoodmalloc(start, end);
	if (!tmp)
		return (NULL);
	while (++i <= (end - start))
		tmp[i] = s1[start + i];
	tmp[i] = '\0';
	return (tmp);
}
