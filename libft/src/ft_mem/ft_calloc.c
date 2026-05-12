/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtoure <gtoure@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/15 14:22:47 by gtoure            #+#    #+#             */
/*   Updated: 2024/03/04 16:23:24 by gtoure           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t num_elements, size_t element_size)
{
	void	*ch;

	if (((int)num_elements * (int)element_size) < 0)
		return (NULL);
	if ((int)num_elements < 0 && (int)element_size < 0)
		return (NULL);
	ch = malloc(num_elements * element_size);
	if (ch == NULL)
		return (ch);
	ft_bzero(ch, element_size * num_elements);
	return (ch);
}
