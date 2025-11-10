/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <aguilleu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 17:53:18 by aguilleu          #+#    #+#             */
/*   Updated: 2025/11/10 18:34:35 by aguilleu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	swap(t_lst **stack)
{
	int	tmp;

	if (*stack == NULL || (*stack)->next == NULL)
		return ;
	tmp = (*stack)->nb;
	(*stack)->nb = (*stack)->next->nb;
	(*stack)->next->nb = tmp;
}

void	ft_sa(t_lst **stack_a)
{
	swap(stack_a);
	ft_putstr_fd("sa\n", 1);
}

void	ft_sb(t_lst **stack_b)
{
	swap(stack_b);
	ft_putstr_fd("sb\n", 1);
}

void	ft_ss(t_lst **stack_a, t_lst **stack_b)
{
	swap(stack_a);
	swap(stack_b);
	ft_putstr_fd("ss\n", 1);
}
