/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obouchou <obouchou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/07 10:08:57 by obouchou          #+#    #+#             */
/*   Updated: 2025/01/07 22:20:14 by obouchou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static int	ft_strcmp(char *s1, char *s2)
{
	while ((*s1 || *s2) && (*s1 == *s2))
	{
		s1++;
		s2++;
	}
	return (*(unsigned char *)s1 - *(unsigned char *)s2);
}

int	check_sorted_2(t_stack *var)
{
	t_list	*curr;
	t_list	*head;

	if (!var || !var->stack_a || !var->arr)
		return (-1);
	head = var->stack_a;
	while (head->next)
	{
		curr = head->next;
		while (curr)
		{
			if (head->content > curr->content)
				return (1);
			curr = curr->next;
		}
		head = head->next;
	}
	return (0);
}

void	init_things2(t_stack *var, int ac, char **av)
{
	error_syntax(ac, av);
	var->size = get_arr_size(ac, av);
	var->arr = (long *)malloc(sizeof(long) * var->size);
	fill_array(var->arr, ac, av);
	min_max(var->arr, var->size);
	check_duplicate(var->arr, var->size);
	fill_stack(&var->stack_a, var->arr, var->size);
	sort_int_tab(var->arr, var->size);
}

int	do_moves(t_stack *var, char *move)
{
	if (!ft_strcmp(move, SA))
		sa_bonus(&var->stack_a);
	else if (!ft_strcmp(move, SB))
		sb_bonus(&var->stack_b);
	else if (!ft_strcmp(move, SS))
		ss_bonus(&var->stack_a, &var->stack_b);
	else if (!ft_strcmp(move, PA))
		pa_bonus(&var->stack_a, &var->stack_b);
	else if (!ft_strcmp(move, PB))
		pb_bonus(&var->stack_a, &var->stack_b);
	else if (!ft_strcmp(move, RA))
		ra_bonus(&var->stack_a);
	else if (!ft_strcmp(move, RB))
		rb_bonus(&var->stack_b);
	else if (!ft_strcmp(move, RR))
		rr_bonus(&var->stack_a, &var->stack_b);
	else if (!ft_strcmp(move, RRA))
		rra_bonus(&var->stack_a);
	else if (!ft_strcmp(move, RRB))
		rrb_bonus(&var->stack_b);
	else if (!ft_strcmp(move, RRR))
		rrr_bonus(&var->stack_a, &var->stack_b);
	else
		return (1);
	return (0);
}

int	main(int ac, char **av)
{
	t_stack	var;
	char	*move;
	int		i;

	i = 0;
	var.stack_a = NULL;
	var.stack_b = NULL;
	if (ac > 1)
	{
		init_things2(&var, ac, av);
		move = get_next_line(0, i);
		while (move)
		{
			i = do_moves(&var, move);
			free(move);
			move = get_next_line(0, i);
		}
		final_check(&var, i);
	}
}
