/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obouchou <obouchou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/03 13:32:08 by obouchou          #+#    #+#             */
/*   Updated: 2025/01/07 15:08:30 by obouchou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*join_line(char *line, char *buff)
{
	char	*tmp;

	tmp = ft_strjoin(line, buff);
	if (!tmp)
	{
		free(line);
		return (NULL);
	}
	return (tmp);
}

char	*read_line(int fd, char *line)
{
	char	*buff;
	ssize_t	sez;

	buff = malloc((size_t)BUFFER_SIZE + 1);
	if (!buff)
		return (NULL);
	sez = 1;
	while (!ft_strchr(line, '\n') && sez > 0)
	{
		sez = read(fd, buff, BUFFER_SIZE);
		if (sez == -1)
		{
			free(line);
			free(buff);
			return (NULL);
		}
		buff[sez] = '\0';
		line = join_line(line, buff);
	}
	free(buff);
	return (line);
}

char	*gnext(char *line)
{
	int		i;
	int		j;
	char	*str;

	i = 0;
	while (line[i] && line[i] != '\n')
		i++;
	if (line[i] == '\0')
	{
		free(line);
		return (NULL);
	}
	str = malloc(ft_strlen(line) - i + 1);
	if (!str)
		return (NULL);
	i++;
	j = 0;
	while (line[i])
		str[j++] = line[i++];
	str[j] = '\0';
	free(line);
	return (str);
}

char	*curr_line(char *line)
{
	int		i;
	int		j;
	char	*str;

	i = 0;
	j = 0;
	if (!line[i])
		return (NULL);
	while (line[i] && line[i] != '\n')
		i++;
	if (line[i] == '\n')
		str = (char *)malloc(sizeof(char) * (i + 2));
	else
		str = (char *)malloc(sizeof(char) * (i + 1));
	if (!str)
		return (NULL);
	i = 0;
	while (line[i] && line[i] != '\n')
		str[j++] = line[i++];
	if (line[i] == '\n')
		str[j++] = line[i++];
	str[j] = '\0';
	return (str);
}

char	*get_next_line(int fd, int i)
{
	static char	*line;
	char		*next_line;

	if (i)
	{
		free(line);
		return (NULL);
	}
	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	line = read_line(fd, line);
	if (!line)
		return (NULL);
	next_line = curr_line(line);
	line = gnext(line);
	return (next_line);
}
