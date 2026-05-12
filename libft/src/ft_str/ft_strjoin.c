/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtoure <gtoure@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/15 14:36:39 by gtoure            #+#    #+#             */
/*   Updated: 2024/03/04 16:23:36 by gtoure           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h" 

static char	*ft_strnew(size_t size)
{
	char	*ch;
	size_t	i;

	i = 0;
	ch = (char *)malloc(size + 1);
	if (ch != NULL)
	{
		while (i < size)
		{
			ch[i] = '\0';
			i++;
		}
	}
	return (ch);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	lens1;
	size_t	lens2;
	size_t	i;
	size_t	j;
	char	*result;

	i = 0;
	j = 0;
	lens1 = ft_strlen(s1);
	lens2 = ft_strlen(s2);
	result = ft_strnew(lens1 + lens2);
	if (!s1 || !s2)
		return (NULL);
	if (!result)
		return (NULL);
	while (s1[i])
	{
		result[i] = s1[i];
		i++;
	}
	while (s2[j])
		result[i++] = s2[j++];
	result[i] = '\0';
	return (result);
}
