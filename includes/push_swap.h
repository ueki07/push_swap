/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <aguilleu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 17:55:49 by aguilleu          #+#    #+#             */
/*   Updated: 2025/11/10 19:05:52 by aguilleu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <stdio.h>
# include <fcntl.h>
# include <unistd.h>
# include "../libft/libft.h"
# include <string.h>
# include <sys/types.h>
# include <sys/wait.h>

typedef struct s_lst
{
	int				nb;
	struct s_lst	*next;
}			t_lst;

void	add_to_list(t_lst **stack_a, int nb);

void	free_list(t_lst **list_to_free);

int		already_sorted(t_lst *stack);

int		stack_length(t_lst *stack);

void	process(t_lst **stack_a, t_lst **stack_b);

void	launch(t_lst *stack_a, t_lst *stack_b);

int		checking_letters(char *argv[]);

int		checking_double(char *argv[]);

int		int_max_min(char *argv[]);

int		double_quotes(char *argv[]);

int		find_closest_min(int nb, t_lst *stack_b);

int		find_max(t_lst *stack);

int		find_min(t_lst *stack);

int		find_closest(t_lst *stack_a, t_lst *stack_b);

int		abs(int num);

int		cheapest_tot_cost(t_lst *stack_a, t_lst *stack_b);

int		cheapest_tot_cost_snd(t_lst *stack_a, t_lst *stack_b, int a);

int		index_cheapest_a(t_lst *stack_a, t_lst *stack_b);

int		index_cheapest_b(t_lst *stack_a, t_lst *stack_b, int index);

void	move(t_lst **stack_a, t_lst **stack_b);

void	sorting_three(t_lst **stack);

void	process_four(t_lst **stack_a, t_lst **stack_b);

void	sorting_last_b(t_lst **stack);

void	ultimate_sorting(t_lst **stack_a, t_lst **stack_b);

void	ft_pa(t_lst **stack_a, t_lst **stack_b);

void	ft_pb(t_lst **stack_a, t_lst **stack_b);

void	ft_rra(t_lst **stack_a);

void	ft_rrb(t_lst **stack_b);

void	ft_rrr(t_lst **stack_a, t_lst **stack_b);

void	ft_ra(t_lst **stack_a);

void	ft_rb(t_lst **stack_b);

void	ft_rr(t_lst **stack_a, t_lst **stack_b);

void	ft_sa(t_lst **stack_a);

void	ft_sb(t_lst **stack_b);

void	ft_ss(t_lst **stack_a, t_lst **stack_b);

#endif
