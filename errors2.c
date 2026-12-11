/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   errors2.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obouchou <obouchou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/05 17:19:21 by obouchou          #+#    #+#             */
/*   Updated: 2025/01/09 19:00:28 by obouchou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	p_error(void)
{
	write(2, "Error\n", 6);
	exit(1);
}

void	ft_free(char **str)
{
	int	i;

	i = 0;
	while (str[i])
		free(str[i++]);
	free(str);
}

static int	check_syntax(char *av)
{
	if (!(*av == '-' || *av == '+' || (*av <= '9' && *av >= '0')))
		return (1);
	if ((*av == '-' || *av == '+') && (!(av[1] <= '9' && av[1] >= '0')))
		return (1);
	av++;
	while (*av)
	{
		if (!(*av <= '9' && *av >= '0'))
			return (1);
		av++;
	}
	return (0);
}

void	error_syntax(int ac, char **av)
{
	char	**tmp;
	int		i;
	int		j;

	i = 1;
	while (i < ac)
	{
		j = 0;
		tmp = ft_split(av[i], ' ');
		if (!tmp)
			p_error();
		if (!av[i][0] || check_white_spaces(av[i]))
			(ft_free(tmp), p_error());
		while (tmp[j])
		{
			if (check_syntax(tmp[j]) || check_nines(tmp[j]))
				(ft_free(tmp), p_error());
			j++;
		}
		ft_free(tmp);
		i++;
	}
}

void	check_duplicate(long *arr, int size)
{
	int	i;
	int	j;

	if (!arr)
		return ;
	i = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j < size)
		{
			if (arr[i] == arr[j])
			{
				free(arr);
				p_error();
			}
			j++;
		}
		i++;
	}
}
