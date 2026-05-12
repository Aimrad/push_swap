/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtoure <gtoure@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/04 21:28:20 by gtoure            #+#    #+#             */
/*   Updated: 2024/03/05 15:22:33 by gtoure           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_small_or_medium(t_stack_node **a, t_stack_node **b, int *len_a)
{
	if (*len_a > 30)
		return ;
	while (*len_a > 3 && *len_a <= 30 && !stack_sorted(*a))
	{
		init_nodes_a(*a, *b);
		moves_nodes_a(a, b);
		(*len_a)--;
	}
	tiny_sort(a);
}

void	handle_thirty(t_stack_node **a, t_stack_node **b)
{
	while (stack_len(*a) > 20)
	{
		init_nodes_b(*a, *b);
		finish_rotation(a, find_smallest(*a), 'a');
		pb(b, a, false);
	}
}

void	handle_twenty(t_stack_node **a, t_stack_node **b)
{
	while (stack_len(*a) > 10)
	{
		init_nodes_b(*a, *b);
		finish_rotation(a, find_smallest(*a), 'a');
		pb(b, a, false);
	}
}

void	handle_ten(t_stack_node **a, t_stack_node **b)
{
	while (stack_len(*a) > 5)
	{
		init_nodes_b(*a, *b);
		finish_rotation(a, find_smallest(*a), 'a');
		pb(b, a, false);
	}
}

void	handle_five(t_stack_node **a, t_stack_node **b)
{
	while (stack_len(*a) > 3)
	{
		init_nodes_b(*a, *b);
		finish_rotation(a, find_smallest(*a), 'a');
		pb(b, a, false);
	}
	tiny_sort(a);
	pa(a, b, false);
	pa(a, b, false);
}
