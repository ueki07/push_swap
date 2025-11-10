/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_few.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <aguilleu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 19:47:30 by aguilleu          #+#    #+#             */
/*   Updated: 2025/11/10 18:34:32 by aguilleu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	sorting_three(t_lst **stack)
{
	int	a;
	int	b;
	int	c;

	a = (*stack)->nb;
	b = (*stack)->next->nb;
	c = (*stack)->next->next->nb;
	if (already_sorted(*stack) == 1)
		return ;
	else if (a > b && b > c)
	{
		ft_ra(stack);
		ft_sa(stack);
	}
	else if (a > c && c > b)
		ft_ra(stack);
	else if (a > c && b > a)
		ft_rra(stack);
	else if (c > a && a > b)
		ft_sa(stack);
	else if (b > c && c > a)
	{
		ft_sa(stack);
		ft_ra(stack);
	}
}
