/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obouchou <obouchou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/05 17:16:12 by obouchou          #+#    #+#             */
/*   Updated: 2025/01/07 10:56:08 by obouchou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

//*************LIBRARIES****************

# include "libft/libft.h"
# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

//**************STRUCTS****************

typedef struct s_helper
{
	int		start;
	int		midlle;
	int		end;
	int		chunck_size;
	int		helper_size;
}			t_helper;

typedef struct s_stack
{
	t_list	*stack_a;
	t_list	*stack_b;
	long	*arr;
	int		size;
}			t_stack;

//************FUNCTIONS*************

void		base_cases(t_stack *var);
void		init_things(t_stack *var, int ac, char **av);
int			get_arr_size(int ac, char **av);
void		fill_array(long *arr, int ac, char **av);
int			check_white_spaces(char *av);
void		min_max(long *arr, int size);
int			check_nines(char *str);
void		fill_stack(t_list **a, long *arr, int size);
void		sort_int_tab(long *arr, int size);
void		check_sorted(t_stack *var);
void		p_error(void);
void		ft_free(char **str);
void		error_syntax(int ac, char **av);
void		check_duplicate(long *arr, int size);
void		sa(t_list **a);
void		sb(t_list **b);
void		ss(t_list **a, t_list **b);
void		pa(t_list **a, t_list **b);
void		pb(t_list **a, t_list **b);
void		ra(t_list **a);
void		rb(t_list **b);
void		rr(t_list **a, t_list **b);
void		rra(t_list **a);
void		rrb(t_list **b);
void		rrr(t_list **a, t_list **b);
void		sort_2(t_list **a);
void		sort_3(t_list **a);
void		sort_5_4(t_list **a, t_list **b, long *arr);
int			get_min(t_list *a, long *arr, int pos);
void		init_helper(int size, t_helper *helper);
void		reset_helper(t_helper *helper);
int			finder(t_list *a, int to_find);
int			max_in_b(t_list *b, int x);

#endif