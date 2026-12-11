/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obouchou <obouchou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/05 17:14:29 by obouchou          #+#    #+#             */
/*   Updated: 2025/01/06 21:49:33 by obouchou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ra_rra(t_list **a, t_helper *help, long *arr)
{
	t_list	*head;

	head = *a;
	while (head && !((head)->content >= arr[help->start]
			&& (head)->content <= arr[help->end]))
		head = head->next;
	if (!head)
		reset_helper(help);
	else
	{
		if (finder(*a, head->content) <= ft_lstsize(*a) / 2)
			ra(a);
		else
			rra(a);
	}
}

static void	push_to_b(t_list **a, t_list **b, t_helper *help, long *arr)
{
	while (*a)
	{
		if ((*a)->content >= arr[help->start]
			&& (*a)->content <= arr[help->end])
		{
			pb(a, b);
			if ((*b)->content < arr[help->midlle])
				if (ft_lstsize((*b)) > 1)
					rb(b);
		}
		else
			ra_rra(a, help, arr);
	}
}

static void	push_a_helper(t_stack *var, int *down)
{
	if (var->stack_b->content == var->arr[var->size])
	{
		pa(&var->stack_a, &var->stack_b);
		var->size--;
	}
	else
	{
		if (!*down
			|| (var->stack_b->content) > ft_lstlast(var->stack_a)->content)
		{
			pa(&var->stack_a, &var->stack_b);
			if (ft_lstsize(var->stack_a) > 1)
				ra(&var->stack_a);
			++*down;
		}
		else
		{
			if (finder(var->stack_b,
					var->arr[var->size]) <= (ft_lstsize(var->stack_b) / 2))
				rb(&var->stack_b);
			else
				rrb(&var->stack_b);
		}
	}
}

void	push_to_a(t_stack *var)
{
	int	down;

	down = 0;
	while (var->stack_b)
	{
		if (max_in_b(var->stack_b, var->arr[var->size]))
			push_a_helper(var, &down);
		else
		{
			rra(&var->stack_a);
			down--;
			var->size--;
		}
	}
	while (down--)
		rra(&var->stack_a);
}

int	main(int ac, char **av)
{
	t_stack		var;
	t_helper	help;

	var.stack_a = NULL;
	var.stack_b = NULL;
	if (ac > 1)
	{
		init_things(&var, ac, av);
		if (var.size <= 5)
			base_cases(&var);
		else
		{
			init_helper(var.size, &help);
			push_to_b(&var.stack_a, &var.stack_b, &help, var.arr);
			var.size--;
			push_to_a(&var);
		}
		free(var.arr);
		ft_lstclear(&var.stack_a);
	}
}
