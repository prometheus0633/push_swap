/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obouchou <obouchou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/03 15:06:34 by obouchou          #+#    #+#             */
/*   Updated: 2025/01/07 14:35:38 by obouchou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

//*********** LIBRARIES ************

# include <fcntl.h>
# include <limits.h>
# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>
# include <sys/types.h>
# include <unistd.h>

//************MACROS****************

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

//*********** FUNCTIONS ************

char	*join_line(char *line, char *buff);
char	*red_line(int fd, char *line);
char	*gnext(char *line);
char	*curr_line(char *line);
char	*get_next_line(int fd, int i);
size_t	ft_strlen(char *str);
char	*ft_strjoin(char *s1, char *s2);
char	*ft_strchr(char *s, int c);
char	*ft_strdup(char *s);
#endif
