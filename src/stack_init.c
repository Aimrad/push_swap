/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtoure <gtoure@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/10 22:29:19 by marvin            #+#    #+#             */
/*   Updated: 2024/03/07 09:49:43 by gtoure           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	finish_rotation(t_stack_node **stack, t_stack_node *top_node,
						char stack_name)
{
	while (*stack != top_node)
	{
		if (stack_name == 'a')
		{
			if (top_node->above_median)
				ra(stack, false);
			else
				rra(stack, false);
		}
		else if (stack_name == 'b')
		{
			if (top_node->above_median)
				rb(stack, false);
			else
				rrb(stack, false);
		}
	}
}

void	checker_min(t_stack_node *smallest, t_stack_node **a)
{
	if (smallest->above_median)
		while (*a != smallest)
			ra(a, false);
	else
		while (*a != smallest)
			rra(a, false);
}

void	stack_init(t_stack_node **a, char **argv, bool flag_argc_2)
{
	long	nbr;
	int		i;

	i = 0;
	while (argv[i])
	{
		if (error_syntax(argv[i]))
			error_free(a, argv, flag_argc_2);
		nbr = ft_atoi(argv[i]);
		if (nbr > INT_MAX || nbr < INT_MIN)
			error_free(a, argv, flag_argc_2);
		if (error_repetition(*a, (int)nbr))
			error_free(a, argv, flag_argc_2);
		append_node(a, (int)nbr);
		++i;
	}
	if (flag_argc_2)
		free_arg(argv);
}

void	handle_a(t_stack_node **a, t_stack_node **b)
{
	if (stack_len(*a) == 5)
		handle_five(a, b);
	else if (stack_len(*a) == 10)
	{
		handle_ten(a, b);
		handle_five(a, b);
	}
	else if (stack_len(*a) == 20)
	{
		handle_twenty(a, b);
		handle_ten(a, b);
		handle_five(a, b);
	}
	else if (stack_len(*a) == 30)
	{
		handle_thirty(a, b);
		handle_twenty(a, b);
		handle_ten(a, b);
		handle_five(a, b);
	}
}
/*
	Flag is useful cause if true, i have the argv in the HEAP to free
*/