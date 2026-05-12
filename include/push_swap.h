/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtoure <gtoure@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/05 15:02:23 by gtoure            #+#    #+#             */
/*   Updated: 2024/03/04 23:55:35 by gtoure           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <limits.h>
# include <stdlib.h>
# include <stdbool.h>
# include "libft.h"

typedef struct s_stack_node
{
	int					value;
	int					index;
	int					push_cost;
	bool				above_median;
	bool				cheapest;
	struct s_stack_node	*next;
	struct s_stack_node	*prev;
	struct s_stack_node	*target_node;	
}	t_stack_node;

void			free_stack(t_stack_node **a);
void			error_free(t_stack_node **a, char **argv, bool flag_argc_2);
void			free_arg(char **argv);
int				error_repetition(t_stack_node *a, int nbr);
int				error_syntax(char *a);

void			stack_init(t_stack_node **a, char **argv, bool flag_argc_2);
void			init_nodes_a(t_stack_node *a, t_stack_node *b);
void			init_nodes_b(t_stack_node *a, t_stack_node *b);
void			set_current_position(t_stack_node *stack);
void			set_cheapest(t_stack_node *b);

void			append_node(t_stack_node **a, int nbr);
bool			stack_sorted(t_stack_node *stack);
int				stack_len(t_stack_node *stack);
t_stack_node	*find_smallest(t_stack_node *stack);
t_stack_node	*find_highest(t_stack_node *stack);
t_stack_node	*return_cheapest(t_stack_node *stack);
t_stack_node	*find_last(t_stack_node *lst);
void			finish_rotation(t_stack_node **stack, t_stack_node *top_node,
					char stack_name);
void			checker_min(t_stack_node *smallest, t_stack_node **a);

//*** Algorithms ***
void			tiny_sort(t_stack_node **a);
void			handle_five(t_stack_node **a, t_stack_node **b);
void			handle_ten(t_stack_node **a, t_stack_node **b);
void			handle_twenty(t_stack_node **a, t_stack_node **b);
void			handle_thirty(t_stack_node **a, t_stack_node **b);
void			handle_a(t_stack_node **a, t_stack_node **b);
void			push_swap(t_stack_node **a, t_stack_node **b);
void			sort_small_or_medium(t_stack_node **a, t_stack_node **b,
					int *len_a);
void			moves_nodes_a(t_stack_node **a, t_stack_node **b);

//*** Commands ***
void			sa(t_stack_node **a, bool check);
void			sb(t_stack_node **b, bool check);
void			ss(t_stack_node **a, t_stack_node **b, bool check);
void			ra(t_stack_node **a, bool check);
void			rb(t_stack_node **b, bool check);
void			rr(t_stack_node **a, t_stack_node **b, bool check);
void			rra(t_stack_node **a, bool check);
void			rrb(t_stack_node **b, bool check);
void			rrr(t_stack_node **a, t_stack_node **b, bool check);
void			pa(t_stack_node **a, t_stack_node **b, bool check);
void			pb(t_stack_node **b, t_stack_node **a, bool check);

#endif
