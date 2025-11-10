/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <aguilleu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/06 17:27:00 by aguilleu          #+#    #+#             */
/*   Updated: 2025/11/10 18:34:21 by aguilleu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	move_a_pos_b_neg(t_lst **stack_a, t_lst **stack_b)
{
	int	index_a;
	int	index_b;

	index_a = index_cheapest_a(*stack_a, *stack_b);
	index_b = index_cheapest_b(*stack_a, *stack_b, index_a);
	if (index_a >= 0 && index_b < 0)
	{
		while (index_b < 0)
		{
			ft_rrb(stack_b);
			index_b++;
		}
		while (index_a > 0)
		{
			ft_ra(stack_a);
			index_a--;
		}
		ft_pb(stack_a, stack_b);
	}
}

void	move_a_b_pos(t_lst **stack_a, t_lst **stack_b)
{
	int	index_a;
	int	index_b;

	index_a = index_cheapest_a(*stack_a, *stack_b);
	index_b = index_cheapest_b(*stack_a, *stack_b, index_a);
	if (index_a >= 0 && index_b >= 0)
	{
		while (index_b > 0 && index_a > 0)
		{
			ft_rr(stack_a, stack_b);
			index_a--;
			index_b--;
			if (index_a == 0 || index_b == 0)
				break ;
		}
		while (index_b-- > 0)
		{
			ft_rb(stack_b);
		}
		while (index_a-- > 0)
		{
			ft_ra(stack_a);
		}
		ft_pb(stack_a, stack_b);
	}
}

void	move_a_neg_b_pos(t_lst **stack_a, t_lst **stack_b)
{
	int	index_a;
	int	index_b;

	index_a = index_cheapest_a(*stack_a, *stack_b);
	index_b = index_cheapest_b(*stack_a, *stack_b, index_a);
	if (index_a < 0 && index_b >= 0)
	{
		while (index_b > 0)
		{
			ft_rb(stack_b);
			index_b--;
		}
		while (index_a < 0)
		{
			ft_rra(stack_a);
			index_a++;
		}
		ft_pb(stack_a, stack_b);
	}
}	

void	move_a_b_neg(t_lst **stack_a, t_lst **stack_b)
{
	int	index_a;
	int	index_b;

	index_a = index_cheapest_a(*stack_a, *stack_b);
	index_b = index_cheapest_b(*stack_a, *stack_b, index_a);
	if (index_a < 0 && index_b < 0)
	{
		while (index_a < 0 && index_b < 0)
		{
			ft_rrr(stack_a, stack_b);
			index_a++;
			index_b++;
			if (index_a == 0 || index_b == 0)
				break ;
		}
		while (index_a++ < 0)
		{
			ft_rra(stack_a);
		}
		while (index_b++ < 0)
		{
			ft_rrb(stack_b);
		}
		ft_pb(stack_a, stack_b);
	}
}

void	move(t_lst **stack_a, t_lst **stack_b)
{
	while ((*stack_a)->next->next->next != NULL)
	{
		move_a_pos_b_neg(stack_a, stack_b);
		if (!(*stack_a)->next->next->next)
			break ;
		move_a_b_pos(stack_a, stack_b);
		if (!(*stack_a)->next->next->next)
			break ;
		move_a_neg_b_pos(stack_a, stack_b);
		if (!(*stack_a)->next->next->next)
			break ;
		move_a_b_neg(stack_a, stack_b);
		if (!(*stack_a)->next->next->next)
			break ;
	}
}
