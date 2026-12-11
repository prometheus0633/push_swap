/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_3_5.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obouchou <obouchou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/05 17:16:32 by obouchou          #+#    #+#             */
/*   Updated: 2025/01/06 15:24:45 by obouchou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_list	*find_max(t_list *a)
{
	int		high;
	t_list	*highest_node;

	if (!a)
		return (NULL);
	high = INT_MIN;
	while (a)
	{
		if (a->content > high)
		{
			high = a->content;
			highest_node = a;
		}
		a = a->next;
	}
	return (highest_node);
}

void	sort_2(t_list **a)
{
	if (!a || !*a || !(*a)->next)
		return ;
	if ((*a)->content > (*a)->next->content)
		sa(a);
}

void	sort_3(t_list **a)
{
	t_list	*max;

	if (!a || !*a || !(*a)->next || !(*a)->next->next)
		return ;
	max = find_max(*a);
	if (*a == max)
		ra(a);
	else if ((*a)->next == max)
		rra(a);
	if ((*a)->content > (*a)->next->content)
		sa(a);
}

static void	helper_for_5(t_list **a, int pos)
{
	if (pos >= ft_lstsize(*a) / 2)
	{
		while (pos < ft_lstsize(*a))
		{
			rra(a);
			pos++;
		}
	}
	else
		while (pos--)
			ra(a);
}

void	sort_5_4(t_list **a, t_list **b, long *arr)
{
	int	pos;
	int	i;

	i = 0;
	pos = 0;
	while (ft_lstsize(*a) > 3)
	{
		pos = get_min(*a, arr, i);
		helper_for_5(a, pos);
		pb(a, b);
		i++;
	}
	sort_3(a);
	if (ft_lstsize(*b) == 2)
		pa(a, b);
	pa(a, b);
}
