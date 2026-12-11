/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate_moves_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obouchou <obouchou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/05 17:20:46 by obouchou          #+#    #+#             */
/*   Updated: 2025/01/07 12:24:04 by obouchou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker.h"

void	rev_rotate_bonus(t_list **a)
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

void	rra_bonus(t_list **a)
{
	rev_rotate_bonus(a);
}

void	rrb_bonus(t_list **b)
{
	rev_rotate_bonus(b);
}

void	rrr_bonus(t_list **a, t_list **b)
{
	rra_bonus(a);
	rrb_bonus(b);
}
