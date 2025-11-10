/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   last_sorting.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <aguilleu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 21:36:42 by aguilleu          #+#    #+#             */
/*   Updated: 2025/11/10 18:34:18 by aguilleu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	sorting_last_b(t_lst **stack)
{
	t_lst	*tmp;
	int		a;

	tmp = *stack;
	a = 1;
	while (tmp->nb != find_max(*stack))
	{
		tmp = tmp->next;
		a++;
	}
	if (a >= (stack_length(*stack) / 2))
	{	
		while ((*stack)->nb != find_max(*stack))
			ft_rrb(stack);
	}
	else
	{
		while ((*stack)->nb != find_max(*stack))
			ft_rb(stack);
	}
}

void	ultimate_sorting(t_lst **stack_a, t_lst **stack_b)
{
	int	a;
	int	b;
	int	c;

	a = (*stack_a)->nb;
	b = (*stack_a)->next->nb;
	c = (*stack_a)->next->next->nb;
	while ((*stack_b) && (*stack_b)->nb > c)
		ft_pa(stack_a, stack_b);
	if ((*stack_b) && c > (*stack_b)->nb)
		ft_rra(stack_a);
	while ((*stack_b) && (*stack_b)->nb > b)
		ft_pa(stack_a, stack_b);
	if ((*stack_b) && b > (*stack_b)->nb)
		ft_rra(stack_a);
	while ((*stack_b) && (*stack_b)->nb > a)
		ft_pa(stack_a, stack_b);
	if ((*stack_b) && a > (*stack_b)->nb)
		ft_rra(stack_a);
	while ((*stack_b) && (*stack_b)->nb < a)
		ft_pa(stack_a, stack_b);
	while ((*stack_a)->nb != find_min(*stack_a))
		ft_rra(stack_a);
}
