/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_init_a.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtoure <gtoure@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/15 13:18:42 by marvin            #+#    #+#             */
/*   Updated: 2024/03/05 17:27:29 by gtoure           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	set_current_position(t_stack_node *stack)
{
	int	centerline;
	int	i;

	if (stack == NULL)
		return ;
	centerline = stack_len(stack) / 2;
	i = 0;
	while (stack)
	{
		stack->index = i;
		if (i <= centerline)
			stack->above_median = true;
		else
		{
			stack->above_median = false;
		}
		stack = stack->next;
		i++;
	}
}

static void	set_target_node_a(t_stack_node *a, t_stack_node *b)
{
	t_stack_node	*current_b;
	t_stack_node	*target_node;
	long			best_match_index;

	while (a)
	{
		best_match_index = LONG_MIN;
		current_b = b;
		while (current_b)
		{
			if (current_b->value < a->value
				&& current_b->value > best_match_index)
			{
				best_match_index = current_b->value;
				target_node = current_b;
			}
			current_b = current_b->next;
		}
		if (best_match_index == LONG_MIN)
			a->target_node = find_highest(b);
		else
			a->target_node = target_node;
		a = a->next;
	}
}

static void	set_price_a(t_stack_node *a, t_stack_node *b)
{
	int	len_a;
	int	len_b;

	len_a = stack_len(a);
	len_b = stack_len(b);
	while (a)
	{
		a->push_cost = a->index;
		if (!(a->above_median))
			a->push_cost = len_a - (a->index);
		if (a->target_node->above_median)
			a->push_cost += a->target_node->index;
		else
			a->push_cost += len_b - (a->target_node->index);
		a = a->next;
	}
}

void	set_cheapest(t_stack_node *stack)
{
	long			best_match_value;
	t_stack_node	*best_match_node;

	if (stack == NULL)
		return ;
	best_match_value = LONG_MAX;
	while (stack)
	{		
		if (stack->push_cost < best_match_value)
		{
			best_match_value = stack->push_cost;
			best_match_node = stack;
		}
		else
			stack->cheapest = false;
		stack = stack->next;
	}
	best_match_node->cheapest = true;
}

void	init_nodes_a(t_stack_node *a, t_stack_node *b)
{
	set_current_position(a);
	set_current_position(b);
	set_target_node_a(a, b);
	set_price_a(a, b);
	set_cheapest(a);
}
