/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <aguilleu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 13:12:27 by aguilleu          #+#    #+#             */
/*   Updated: 2025/11/10 19:04:35 by aguilleu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	add_to_list(t_lst **stack_a, int nb)
{
	t_lst	*new_list;
	t_lst	*temp;

	new_list = malloc(sizeof(t_list));
	if (!new_list)
		return ;
	new_list->nb = nb;
	new_list->next = NULL;
	temp = *stack_a;
	if (*stack_a == NULL)
	{
		*stack_a = new_list;
		return ;
	}
	else
	{
		while (temp->next)
			temp = temp->next;
	}
	temp->next = new_list;
}

void	free_list(t_lst **list_to_free)
{
	t_lst	*tmp;

	while (*list_to_free != NULL)
	{
		tmp = *list_to_free;
		(*list_to_free) = (*list_to_free)->next;
		free(tmp);
	}
}

int	int_max_min(char *argv[])
{
	int	i;

	i = 1;
	while (argv[i])
	{
		if ((ft_atoi(argv[i]) > 2147483647) || (ft_atoi(argv[i]) < -2147483648))
		{
			ft_putstr_fd("Error\n", 2);
			exit (0);
		}
		else
			i++;
	}
	return (1);
}

int	check_argc(int argc)
{
	if (argc == 1)
		exit (0);
	if (argc < 2)
	{
		ft_putstr_fd("Error\n", 2);
		exit (0);
	}
	return (1);
}

int	main(int argc, char *argv[])
{
	int			i;
	int			nb;
	t_lst		*stack_a;
	t_lst		*stack_b;

	stack_a = NULL;
	stack_b = NULL;
	i = 1;
	check_argc(argc);
	checking_letters (argv);
	checking_double(argv);
	int_max_min(argv);
	while (i < argc)
	{
		nb = ft_atoi(argv[i]);
		add_to_list(&stack_a, nb);
		i++;
	}
	launch(stack_a, stack_b);
	return (1);
}
