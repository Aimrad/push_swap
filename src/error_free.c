/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_free.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtoure <gtoure@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/10 23:21:45 by marvin            #+#    #+#             */
/*   Updated: 2024/03/07 09:29:49 by gtoure           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	error_syntax(char *a)
{
	if (!(*a == '+' || *a == '-' || (*a >= '0' && *a <= '9')))
		return (1);
	if ((*a == '+' || *a == '-') && !(a[1] >= '0' && a[1] <= '9'))
		return (1);
	while (*++a)
	{
		if (!(*a >= '0' && *a <= '9'))
			return (1);
	}
	return (0);
}

void	free_stack(t_stack_node **a)
{
	t_stack_node	*temp;
	t_stack_node	*curr;

	if (*a == NULL)
		return ;
	curr = *a;
	while (curr)
	{
		temp = curr->next;
		free(curr);
		curr = temp;
	}
	*a = NULL;
}

void	free_arg(char **argv)
{
	int	i;

	i = -1;
	if (argv == NULL || *argv == NULL)
		return ;
	while (argv[i])
		free(argv[i++]);
	free(argv - 1);
}

int	error_repetition(t_stack_node *a, int nbr)
{
	if (a == NULL)
		return (0);
	while (a)
	{
		if (a->value == nbr)
			return (1);
		a = a->next;
	}
	return (0);
}

void	error_free(t_stack_node **a, char **argv, bool flag_argc_2)
{
	free_stack(a);
	if (flag_argc_2)
		free_arg(argv);
	write(2, "Error\n", 6);
	exit(1);
}
