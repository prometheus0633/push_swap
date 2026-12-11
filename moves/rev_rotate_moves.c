/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate_moves.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obouchou <obouchou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/05 17:20:46 by obouchou          #+#    #+#             */
/*   Updated: 2025/01/07 10:50:39 by obouchou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rev_rotate(t_list **a)
{
	t_list	*tmp;
	t_list	*last_node;

	if (!a || !*a || (*a)->next == NULL)
		return ;
	tmp = *a;
	while (tmp->next->next)
		tmp = tmp->next;
	last_node = tmp->next;
	last_node->next = (*a);
	*a = last_node;
	tmp->next = NULL;
}

void	rra(t_list **a)
{
	rev_rotate(a);
	write(1, "rra\n", 4);
}

void	rrb(t_list **b)
{
	rev_rotate(b);
	write(1, "rrb\n", 4);
}

void	rrr(t_list **a, t_list **b)
{
	rra(a);
	rrb(b);
	write(1, "rrr\n", 3);
}
