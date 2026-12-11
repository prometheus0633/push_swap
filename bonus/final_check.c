/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   final_check.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obouchou <obouchou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/07 16:08:35 by obouchou          #+#    #+#             */
/*   Updated: 2025/01/09 16:14:56 by obouchou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

void	final_check(t_stack *var, int i)
{
	if (i == 1)
	{
		free(var->arr);
		ft_lstclear(&var->stack_a);
		if (var->stack_b)
			ft_lstclear(&var->stack_b);
		p_error();
	}
	if (!check_sorted_2(var) && !ft_lstsize(var->stack_b)
		&& (ft_lstsize(var->stack_a) == var->size))
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	free(var->arr);
	ft_lstclear(&var->stack_a);
	if (var->stack_b)
		ft_lstclear(&var->stack_b);
}
