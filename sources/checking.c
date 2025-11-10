/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checking.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <aguilleu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/28 15:48:00 by aguilleu          #+#    #+#             */
/*   Updated: 2025/11/10 18:33:52 by aguilleu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	already_sorted(t_lst *stack)
{
	if (stack == NULL)
		return (0);
	while (stack && (stack)->next != NULL)
	{
		if ((stack)->nb > (stack)->next->nb)
			return (0);
		(stack) = (stack)->next;
	}
	return (1);
}

int	stack_length(t_lst *stack)
{
	t_lst	*tmp;
	int		i;

	i = 1;
	tmp = stack;
	while (tmp->next)
	{
		tmp = tmp->next;
		i++;
	}
	return (i);
}

int	checking_letters(char *argv[])
{
	int	i;
	int	a;

	i = 1;
	a = 0;
	while (argv[i])
	{
		if (argv[i][a] == '+' || argv[i][a] == '-')
			a++;
		while (argv[i][a])
		{
			if (!(argv[i][a] >= '0' && argv[i][a] <= '9'))
			{
				ft_putstr_fd("Error\n", 2);
				exit (0);
			}
			a++;
		}
		i++;
		a = 0;
	}
	return (1);
}

int	checking_double(char *argv[])
{
	int	i;
	int	j;

	i = 1;
	j = 2;
	while (argv[i])
	{
		while (argv[j])
		{
			if (ft_atoi(argv[i]) == ft_atoi(argv[j]))
			{
				ft_putstr_fd("Error\n", 2);
				exit (0);
			}
			else
				j++;
		}
		i++;
		j = i + 1;
	}
	return (1);
}

void	launch(t_lst *stack_a, t_lst *stack_b)
{
	if (already_sorted(stack_a) == 1)
	{
		free_list(&stack_a);
		return ;
	}
	if (stack_length(stack_a) >= 5)
		process(&stack_a, &stack_b);
	else if (stack_length(stack_a) == 1)
		return ;
	else if (stack_length(stack_a) == 3)
		sorting_three(&stack_a);
	else if (stack_length(stack_a) == 2)
		ft_sa(&stack_a);
	else if (stack_length(stack_a) == 4)
		process_four(&stack_a, &stack_b);
	free_list(&stack_a);
}
