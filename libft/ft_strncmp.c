/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 11:53:10 by aguilleu          #+#    #+#             */
/*   Updated: 2024/11/18 10:28:58 by aguilleu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while ((s1[i] || s2[i]) && (i < n))
	{
		if (s1[i] == s2[i])
			i++;
		else if (s1[i] > s2[i])
			return (((unsigned char)s1[i]) - ((unsigned char)s2[i]));
		else if (s1[i] < s2[i])
			return (((unsigned char)s1[i]) - ((unsigned char)s2[i]));
	}
	return (0);
}
