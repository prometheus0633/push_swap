/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   base_cases.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obouchou <obouchou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/05 18:22:31 by obouchou          #+#    #+#             */
/*   Updated: 2025/01/07 21:27:53 by obouchou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_nines(char *str)
{
	int	len;
	int	i;

	len = 0;
	if (str[0] == '-' || str[0] == '+')
		len++;
	i = len;
	while (str[len] == '0')
		len++;
	while (str[len])
	{
		i++;
		len++;
	}
	if (i > 11)
		return (1);
	return (0);
}

int	check_white_spaces(char *av)
{
	int	i;

	i = 0;
	while (av[i])
	{
		if (!(av[i] == ' ' || av[i] == '\t'))
			return (0);
		i++;
	}
	return (1);
}

void	check_sorted(t_stack *var)
{
	t_list	*curr;
	t_list	*head;

	if (!var || !var->stack_a || !var->arr)
		return ;
	head = var->stack_a;
	while (head->next)
	{
		curr = head->next;
		while (curr)
		{
			if (head->content > curr->content)
				return ;
			curr = curr->next;
		}
		head = head->next;
	}
	free(var->arr);
	ft_lstclear(&var->stack_a);
	exit(0);
}

void	base_cases(t_stack *var)
{
	if (var->size == 2)
		sort_2(&var->stack_a);
	else if (var->size == 3)
		sort_3(&var->stack_a);
	else if (var->size == 5 || var->size == 4)
		sort_5_4(&var->stack_a, &var->stack_b, var->arr);
}

void	min_max(long *arr, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (arr[i] < INT_MIN || arr[i] > INT_MAX)
		{
			free(arr);
			p_error();
		}
		i++;
	}
}
