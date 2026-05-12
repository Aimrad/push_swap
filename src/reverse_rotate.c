/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtoure <gtoure@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/12 23:51:35 by marvin            #+#    #+#             */
/*   Updated: 2024/03/04 16:13:51 by gtoure           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse_rotate(t_stack_node **stack)
{
	t_stack_node	*last;
	int				len;

	len = stack_len(*stack);
	if (*stack == NULL || stack == NULL || len == 1)
		return ;
	last = find_last(*stack);
	last->prev->next = NULL;
	last->next = *stack;
	last->prev = NULL;
	*stack = last;
	last->next->prev = last;
}

void	rra(t_stack_node **a, bool check)
{
	reverse_rotate(a);
	if (!check)
		write (1, "rra\n", 4);
}

void	rrb(t_stack_node **b, bool check)
{
	reverse_rotate(b);
	if (!check)
		write (1, "rrb\n", 4);
}

void	rrr(t_stack_node **a, t_stack_node **b, bool check)
{
	reverse_rotate(a);
	reverse_rotate(b);
	if (!check)
		write (1, "rrr\n", 4);
}

/*int main(int argc, char const *argv[])
{
	t_stack_node *a;
	t_stack_node *b = NULL;

	a = malloc(sizeof(t_stack_node));
	a->next = malloc(sizeof(t_stack_node));
	a->next->next = malloc(sizeof(t_stack_node));
	a->value = 42;
	a->next->value = 1337;
	a->next->next->value = -21;
	a->prev = NULL;
	a->next->prev = a;
	a->next->next->prev = a->next;
	a->next->next->next = NULL;
	reverse_rotate (&a);
	return 0;
}*/
