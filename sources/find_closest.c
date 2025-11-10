/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_closest.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <aguilleu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/29 17:20:01 by aguilleu          #+#    #+#             */
/*   Updated: 2025/11/10 18:34:17 by aguilleu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	find_closest_min(int nb, t_lst *stack_b)
{
	int		a;
	int		length;
	t_lst	*tmp;

	a = 0;
	tmp = stack_b;
	length = stack_length(stack_b);
	while (1)
	{
		while (tmp)
		{
			if (nb == tmp->nb)
			{
				if (a > length / 2)
					return (a - length);
				else
					return (a);
			}
			a++;
			tmp = tmp->next;
		}
		tmp = stack_b;
		nb--;
		a = 0;
	}
}

int	find_min(t_lst *stack)
{
	int	min;

	min = stack->nb;
	stack = stack->next;
	while (stack)
	{
		if (stack->nb < min)
			min = stack->nb;
		else
			stack = stack->next;
	}
	return (min);
}

int	find_max(t_lst *stack)
{
	int	max;

	max = stack->nb;
	stack = stack->next;
	while (stack)
	{
		if (stack->nb > max)
			max = stack->nb;
		else
			stack = stack->next;
	}
	return (max);
}

int	find_closest(t_lst *stack_a, t_lst *stack_b)
{
	int	min;
	int	max;
	int	a;

	a = 1;
	min = find_min(stack_b);
	max = find_max(stack_b);
	if (stack_a->nb > min)
		return (find_closest_min(stack_a->nb, stack_b));
	else
	{
		while (stack_b->nb != max)
		{
			a++;
			stack_b = stack_b->next;
		}
		return (a - 1);
	}
}
