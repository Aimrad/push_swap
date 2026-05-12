/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtoure <gtoure@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/27 15:15:18 by marvin            #+#    #+#             */
/*   Updated: 2024/03/07 12:52:26 by gtoure           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H
# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 3
# endif
# include <stdlib.h>
# include <stdio.h>
# include <unistd.h>
# include <stddef.h>
# include <string.h>
# include <assert.h>
# include "../include/push_swap.h"

char	*get_next_line(int fd);
char	*ft_gnlstrchr(char *s, int c);
char	*ft_gnlstrjoin(char *s1, char *s2);
size_t	ft_gnlstrlen(char *str);
char	*ft_gnlstrdup(char *s);
#endif