/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <aguilleu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 12:55:15 by aguilleu          #+#    #+#             */
/*   Updated: 2025/11/10 18:34:24 by aguilleu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	process(t_lst **stack_a, t_lst **stack_b)
{	
	ft_pb(stack_a, stack_b);
	ft_pb(stack_a, stack_b);
	move(stack_a, stack_b);
	sorting_three(stack_a);
	sorting_last_b(stack_b);
	ultimate_sorting(stack_a, stack_b);
}

void	process_four(t_lst **stack_a, t_lst **stack_b)
{
	ft_pb(stack_a, stack_b);
	move(stack_a, stack_b);
	sorting_three(stack_a);
	sorting_last_b(stack_b);
	ultimate_sorting(stack_a, stack_b);
}
