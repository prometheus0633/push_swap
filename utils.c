/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obouchou <obouchou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/05 17:17:27 by obouchou          #+#    #+#             */
/*   Updated: 2025/01/06 15:25:14 by obouchou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

void	sort_int_tab(long *arr, int size)
{
	int	i;
	int	j;
	int	temp;

	if (!arr)
		return ;
	i = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j < size)
		{
			if (arr[i] > arr[j])
			{
				temp = arr[i];
				arr[i] = arr[j];
				arr[j] = temp;
			}
			j++;
		}
		i++;
	}
}

void	fill_array(long *arr, int ac, char **av)
{
	char	**tmp;
	int		i;
	int		j;
	int		size;

	i = 1;
	size = 0;
	while (i < ac)
	{
		j = 0;
		tmp = ft_split(av[i], ' ');
		if (!tmp)
			p_error();
		while (tmp[j])
		{
			arr[size] = ft_atoi(tmp[j]);
			free(tmp[j]);
			j++;
			size++;
		}
		free(tmp);
		i++;
	}
}

int	get_arr_size(int ac, char **av)
{
	char	**tmp;
	int		i;
	int		j;
	int		size;

	i = 0;
	size = -1;
	while (i < ac)
	{
		j = 0;
		tmp = ft_split(av[i], ' ');
		if (!tmp)
			p_error();
		while (tmp[j])
		{
			free(tmp[j]);
			j++;
			size++;
		}
		free(tmp);
		i++;
	}
	return (size);
}

int	get_min(t_list *a, long *arr, int pos)
{
	t_list	*curr;
	int		i;

	if (!a)
		return (0);
	i = 0;
	curr = a;
	while (curr)
	{
		if (curr->content == arr[pos])
			return (i);
		i++;
		curr = curr->next;
	}
	return (0);
}

void	fill_stack(t_list **a, long *arr, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		ft_lstadd_back(a, ft_lstnew(arr[i]));
		i++;
	}
}
