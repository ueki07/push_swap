/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_cheapest.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <aguilleu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/04 19:06:51 by aguilleu          #+#    #+#             */
/*   Updated: 2025/11/10 18:34:14 by aguilleu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	cheapest_tot_cost_snd(t_lst *stack_a, t_lst *stack_b, int a)
{
	if (a < 0 && (find_closest(stack_a, stack_b)) >= 0)
		return (abs(a) + find_closest(stack_a, stack_b));
	else if (a < 0 && (find_closest(stack_a, stack_b)) < 0)
	{
		if (a < find_closest(stack_a, stack_b))
			return (abs(a));
		else
			return (abs(find_closest(stack_a, stack_b)));
	}
	else if (a >= 0 && find_closest(stack_a, stack_b) >= 0)
	{
		if (a > find_closest(stack_a, stack_b))
			return (a - 1);
		else
			return (find_closest(stack_a, stack_b));
	}
	else if (a >= 0 && find_closest(stack_a, stack_b) < 0)
		return ((a - 1) + abs(find_closest(stack_a, stack_b)));
	return (0);
}

int	cheapest_tot_cost(t_lst *stack_a, t_lst *stack_b)
{
	int	a;
	int	min;
	int	stack_a_length;

	a = 1;
	min = find_closest(stack_a, stack_b);
	stack_a_length = stack_length(stack_a);
	while (stack_a)
	{
		if (abs(cheapest_tot_cost_snd(stack_a, stack_b, a)) < min)
			min = cheapest_tot_cost_snd(stack_a, stack_b, a);
		if (a == (stack_a_length / 2) + 1)
			a = a - stack_a_length;
		else
				a++;
		stack_a = stack_a->next;
	}
	return (min);
}

int	index_cheapest_a_bis(int u)
{
	if (u < 0)
		return (u);
	else
		return (u - 1);
}

int	index_cheapest_a(t_lst *stack_a, t_lst *stack_b)
{
	int	a;
	int	min;
	int	stack_a_length;
	int	u;

	a = 1;
	u = a;
	min = abs(cheapest_tot_cost_snd(stack_a, stack_b, a));
	stack_a_length = stack_length(stack_a);
	while (stack_a)
	{
		if (abs(cheapest_tot_cost_snd(stack_a, stack_b, a)) < min)
		{
			min = cheapest_tot_cost_snd(stack_a, stack_b, a);
			u = a;
		}
		if (a == (stack_a_length / 2) + 1)
			a = a - stack_a_length;
		else
			a++;
		stack_a = stack_a->next;
	}
	return (index_cheapest_a_bis(u));
}

int	index_cheapest_b(t_lst *stack_a, t_lst *stack_b, int index)
{
	int	a;
	int	stack_a_length;

	if (index < 0)
		a = 1;
	if (index >= 0)
		a = 0;
	stack_a_length = stack_length(stack_a);
	{
		while (a != index)
		{
			stack_a = stack_a->next;
			if (a == (stack_a_length / 2) + 1)
				a = a - stack_a_length;
			else
				a++;
		}
	}
	return (find_closest(stack_a, stack_b));
}	
