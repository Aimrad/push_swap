/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtoure <gtoure@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/15 14:33:04 by gtoure            #+#    #+#             */
/*   Updated: 2024/03/04 17:57:25 by gtoure           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	countword(const char *s, char c)
{
	size_t	i;
	size_t	word;

	i = 0;
	word = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			word++;
			while (s[i] && s[i] != c)
				i++;
		}
		else
			i++;
	}
	return (word);
}

static char	*get_word(const char *s, char c, size_t *i)
{
	size_t	j;
	size_t	k;
	char	*sub;

	j = *i;
	k = 0;
	while (s[j] != c && s[j])
		j++;
	sub = (char *)malloc((j - *i + 1) * 1);
	if (!sub)
		return (NULL);
	while (*i < j)
		sub[k++] = s[(*i)++];
	sub[k] = '\0';
	return (sub);
}

static void	allocate_memory_for_first_element(char **result)
{
	result[0] = (char *)malloc(sizeof(char));
	if (result[0] == NULL)
	{
		return ;
	}
	result[0][0] = '\0';
}

char	**ft_split(char const *s, char c)
{
	size_t	i;
	size_t	iresult;
	char	**result;

	result = NULL;
	result = (char **)malloc(sizeof(char *) * (countword(s, c) + 2));
	if (result == NULL)
		return (NULL);
	i = 0;
	iresult = 0;
	while (s[i])
	{
		if (iresult == 0)
		{
			allocate_memory_for_first_element(result);
			iresult++;
			continue ;
		}
		if (s[i] != c)
			result[iresult++] = get_word(s, c, &i);
		else
			i++;
	}
	result[iresult] = NULL;
	return (result);
}

/*int main(int argc, char const **argv)
{
	int i =0;
	argv = ft_split("1 2 3 4", " ");
	while (argv[i])
	{
		printf("pointer %p , %s$\n", argv[i], argv[i]);
		++i;
		fflush(stdout);
	}
	i = 0;
	while (argv[i])
	{
		printf("pointer being freed %p\n\n", argv[i]);
		fflush(stdout);
		free(argv[i++]);
	}
	free(argv);
	return 0;
}*/
