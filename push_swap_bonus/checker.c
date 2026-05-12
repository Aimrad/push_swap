/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtoure <gtoure@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/27 15:25:45 by marvin            #+#    #+#             */
/*   Updated: 2024/03/07 14:26:40 by gtoure           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static void	error(t_stack_node **a, t_stack_node **b, char *command, int boul)
{
	free_stack(a);
	free_stack(b);
	free(command);
	if (boul == 0)
		write(1, "Error\n", 6);
	exit(1);
}

static void	parse(t_stack_node **a, t_stack_node **b, char *command)
{
	if (!ft_strncmp(command, "sa\n", 3))
		sa(a, true);
	else if (!ft_strncmp(command, "sb\n", 3))
		sb(b, true);
	else if (!ft_strncmp(command, "ss\n", 3))
		ss(a, b, true);
	else if (!ft_strncmp(command, "ra\n", 3))
		ra(a, true);
	else if (!ft_strncmp(command, "rb\n", 3))
		rb(b, true);
	else if (!ft_strncmp(command, "rr\n", 3))
		rr(a, b, true);
	else if (!ft_strncmp(command, "rra\n", 4))
		rra(a, true);
	else if (!ft_strncmp(command, "rrb\n", 4))
		rrb(b, true);
	else if (!ft_strncmp(command, "rrr\n", 3))
		rrr(a, b, true);
	else if (!ft_strncmp(command, "pa\n", 3))
		pa(a, b, true);
	else if (!ft_strncmp(command, "pb\n", 3))
		pb(b, a, true);
	else
		error(a, b, command, 0);
}

int	main(int argc, char **argv)
{
	t_stack_node	*a;
	t_stack_node	*b;
	char			*line;
	int				len_a;

	a = NULL;
	b = NULL;
	if (argc == 1 || (argc == 2 && !argv[1][0]))
		return (0);
	else if (argc == 2)
		argv = ft_split(argv[1], ' ');
	stack_init(&a, argv + 1, argc == 2);
	len_a = stack_len(a);
	line = get_next_line(STDIN_FILENO);
	while (line)
	{
		parse(&a, &b, line);
		line = get_next_line(STDIN_FILENO);
	}
	if (stack_sorted(a) && stack_len(a) == len_a)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	error(&a, &b, line, 1);
}
