/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obouchou <obouchou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/07 10:08:54 by obouchou          #+#    #+#             */
/*   Updated: 2025/01/07 14:39:57 by obouchou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

//*************HEADERS*********
# include "../push_swap.h"
# include "gnl/get_next_line.h"

# define PA "pa\n"
# define PB "pb\n"
# define SA "sa\n"
# define SB "sb\n"
# define SS "ss\n"
# define RA "ra\n"
# define RB "rb\n"
# define RRA "rra\n"
# define RRB "rrb\n"
# define RR "rr\n"
# define RRR "rrr\n"

//************FUNCTIONS********
void	pb_bonus(t_list **a, t_list **b);
void	pa_bonus(t_list **a, t_list **b);
void	rra_bonus(t_list **a);
void	rrb_bonus(t_list **b);
void	rrr_bonus(t_list **a, t_list **b);
void	ra_bonus(t_list **a);
void	rb_bonus(t_list **b);
void	rr_bonus(t_list **a, t_list **b);
void	sa_bonus(t_list **a);
void	sb_bonus(t_list **b);
void	ss_bonus(t_list **a, t_list **b);
void	final_check(t_stack *var, int i);
int		check_sorted_2(t_stack *var);

#endif