/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 12:52:12 by aguilleu          #+#    #+#             */
/*   Updated: 2024/11/18 19:29:54 by aguilleu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	nb_lines(char const *s, char c)
{
	int	i;
	int	nb;

	i = 0;
	nb = 0;
	if (!s)
		return (0);
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i])
			nb++;
		while (s[i] != c && s[i])
			i++;
	}
	return (nb);
}

static char	*len_word(char const *s, int start, int end)
{
	char	*word;
	int		i;
	int		len;

	i = 0;
	len = (end - start);
	word = malloc(sizeof(char) * (len + 1));
	if (!word)
		return (0);
	while (i < len)
	{
		word[i] = s[start + i];
		i++;
	}
	word[len] = '\0';
	return (word);
}

static void	free_split(int j, char **tot)
{
	int	i;

	i = 0;
	while (i < j)
	{
		free(tot[i]);
		i++;
	}
	free(tot);
}

static int	free_split_snd(char **tot, size_t j)
{
	if (!tot[j])
	{
		free_split(j, tot);
		return (0);
	}
	else
		return (1);
}

char	**ft_split(char const *s, char c)
{
	size_t	i;
	size_t	j;
	int		pos;
	char	**tot;

	i = 0;
	j = 0;
	pos = -1;
	tot = malloc(sizeof(char *) * (nb_lines(s, c) + 1));
	if (!tot || !s)
		return (NULL);
	while (j < nb_lines(s, c))
	{
		while (s[i] == c && s[i])
			i++;
		pos = i;
		while (s[i] != c && s[i])
			i++;
		tot[j] = len_word(s, pos, i);
		if (free_split_snd(tot, j) == 0)
			return (0);
		j++;
	}
	tot[j] = NULL;
	return (tot);
}
