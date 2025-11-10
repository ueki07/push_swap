/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <aguilleu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 18:51:11 by aguilleu          #+#    #+#             */
/*   Updated: 2025/11/10 18:34:30 by aguilleu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	rotate(t_lst **stack)
{
	t_lst	*tmp;
	t_lst	*tmp2;

	tmp = *stack;
	tmp2 = *stack;
	*stack = (*stack)->next;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = tmp2;
	tmp2->next = NULL;
}

void	ft_ra(t_lst **stack_a)
{
	rotate(stack_a);
	ft_putstr_fd("ra\n", 1);
}

void	ft_rb(t_lst **stack_b)
{
	rotate(stack_b);
	ft_putstr_fd("rb\n", 1);
}

void	ft_rr(t_lst **stack_a, t_lst **stack_b)
{
	rotate(stack_a);
	rotate(stack_b);
	ft_putstr_fd("rr\n", 1);
}
