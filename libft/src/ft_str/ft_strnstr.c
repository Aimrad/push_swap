/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtoure <gtoure@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/15 14:42:17 by gtoure            #+#    #+#             */
/*   Updated: 2023/11/15 14:43:17 by gtoure           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t n)
{
	size_t	i;
	size_t	j;
	size_t	n_len;
	char	*str;

	if ((haystack == NULL || needle == NULL) && n == 0)
		return (0);
	i = 0;
	j = 0;
	n_len = ft_strlen(needle);
	str = (char *)haystack;
	if (needle == haystack || n_len == 0)
		return (str);
	while (str[i] && i < n)
	{
		j = 0;
		while (str[i + j] != '\0' && needle[j] != '\0' && str[i + j]
			== needle[j] && i + j < n)
			j++;
		if (j == n_len)
			return (str + i);
		i++;
	}
	return (NULL);
}
