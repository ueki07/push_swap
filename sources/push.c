/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <aguilleu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 18:12:15 by aguilleu          #+#    #+#             */
/*   Updated: 2025/11/10 18:34:25 by aguilleu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	ft_pa(t_lst **stack_a, t_lst **stack_b)
{
	t_lst	*tmp;

	if ((*stack_b) == NULL)
		return ;
	tmp = (*stack_b)->next;
	(*stack_b)->next = *stack_a;
	*stack_a = *stack_b;
	*stack_b = tmp;
	ft_putstr_fd("pa\n", 1);
}

void	ft_pb(t_lst **stack_a, t_lst **stack_b)
{
	t_lst	*tmp;

	if ((*stack_a) == NULL)
		return ;
	tmp = (*stack_a)->next;
	(*stack_a)->next = *stack_b;
	*stack_b = *stack_a;
	*stack_a = tmp;
	ft_putstr_fd("pb\n", 1);
}
