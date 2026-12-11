/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_assistant.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obouchou <obouchou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/05 17:18:24 by obouchou          #+#    #+#             */
/*   Updated: 2025/01/06 15:30:39 by obouchou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_things(t_stack *var, int ac, char **av)
{
	error_syntax(ac, av);
	var->size = get_arr_size(ac, av);
	var->arr = (long *)malloc(sizeof(long) * var->size);
	fill_array(var->arr, ac, av);
	min_max(var->arr, var->size);
	check_duplicate(var->arr, var->size);
	fill_stack(&var->stack_a, var->arr, var->size);
	sort_int_tab(var->arr, var->size);
	check_sorted(var);
}

void	init_helper(int size, t_helper *helper)
{
	if (size <= 10)
		helper->chunck_size = size / 5;
	else if (size <= 150)
		helper->chunck_size = size / 8;
	else
		helper->chunck_size = size / 14;
	helper->midlle = size / 2;
	helper->start = helper->midlle - helper->chunck_size;
	helper->end = helper->midlle + helper->chunck_size;
	helper->helper_size = size;
}

void	reset_helper(t_helper *helper)
{
	helper->start -= helper->chunck_size;
	helper->end += helper->chunck_size;
	if (helper->start < 0)
		helper->start = 0;
	if (helper->end > helper->helper_size - 1)
		helper->end = helper->helper_size - 1;
}

int	finder(t_list *a, int to_find)
{
	int	i;

	if (!a)
		return (-1);
	i = 0;
	while (a)
	{
		if (a->content == to_find)
			return (i);
		i++;
		a = a->next;
	}
	return (-1);
}

int	max_in_b(t_list *b, int x)
{
	t_list	*head;

	if (!b)
		return (-1);
	head = b;
	while (head)
	{
		if (head->content == x)
			return (1);
		head = head->next;
	}
	return (0);
}
