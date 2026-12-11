/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_moves_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obouchou <obouchou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/05 17:20:28 by obouchou          #+#    #+#             */
/*   Updated: 2025/01/07 12:24:31 by obouchou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker.h"

static void	swap_bonus(t_list **a)
{
	t_list	*tmp;

	if (!a || !*a || (*a)->next == NULL)
		return ;
	tmp = *a;
	*a = (*a)->next;
	tmp->next = (*a)->next;
	(*a)->next = tmp;
}

void	sa_bonus(t_list **a)
{
	swap_bonus(a);
}

void	sb_bonus(t_list **b)
{
	swap_bonus(b);
}

void	ss_bonus(t_list **a, t_list **b)
{
	swap_bonus(a);
	swap_bonus(b);
}
