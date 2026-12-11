/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_moves_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obouchou <obouchou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/05 17:20:41 by obouchou          #+#    #+#             */
/*   Updated: 2025/01/07 12:24:20 by obouchou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker.h"

void	rotate_bonus(t_list **a)
{
	t_list	*tmp;
	t_list	*last_node;

	if (!a || !*a || (*a)->next == NULL)
		return ;
	tmp = *a;
	*a = (*a)->next;
	last_node = ft_lstlast(*a);
	last_node->next = tmp;
	tmp->next = NULL;
}

void	ra_bonus(t_list **a)
{
	rotate_bonus(a);
}

void	rb_bonus(t_list **b)
{
	rotate_bonus(b);
}

void	rr_bonus(t_list **a, t_list **b)
{
	ra_bonus(a);
	rb_bonus(b);
}
