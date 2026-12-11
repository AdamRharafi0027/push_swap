/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 08:06:19 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/06 14:12:57 by majnaou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_operator_bonus.h"

static void	free_all(t_stack *stack_a, t_stack *stack_b, int check)
{
	if (check == 1)
		ft_printf(2, "Error\n");
	free_stack(&stack_a);
	free_stack(&stack_b);
}

static void	checker_bonus(char **argv,
	t_stack *stack_a, t_stack *stack_b)
{
	int		i;
	int		fail_flag;
	char	**splited_args;

	i = 1;
	fail_flag = 0;
	splited_args = NULL;
	while (argv[i])
	{
		parsing(argv[i], stack_a, &fail_flag, splited_args);
		if (fail_flag == 1)
		{
			free_all(stack_a, stack_b, 1);
			free(splited_args);
			exit (1);
		}
		i++;
	}
	if (is_duplicated(stack_a))
	{
		free_all(stack_a, stack_b, 1);
		exit(1);
	}
	free(splited_args);
}

t_op	*create_node_bonus(char *op)
{
	t_op	*node;
	char	*str;

	node = malloc(sizeof(t_op));
	if (NULL == node)
		return (NULL);
	if (check_operator_bonus(op) == 1)
	{
		ft_printf(2, "Error\n");
		free(node);
		return (NULL);
	}
	str = ft_strdup(op);
	if (str == NULL)
	{
		free(node);
		return (NULL);
	}
	node->op = str;
	node->next = NULL;
	return (node);
}

t_op	*get_next_operator_bonus(t_stack *stack_a, t_stack *stack_b)
{
	char	*line;
	t_op	*top;
	t_op	*node;

	top = NULL;
	while (1)
	{
		line = get_next_line(0);
		if (!line)
			break ;
		node = create_node_bonus(line);
		if (node == NULL)
		{
			free_list_bonus(top);
			free(line);
			free_all(stack_a, stack_b, 0);
			exit(1);
		}
		ft_lstadd_back_bonus(&top, node);
		free(line);
		line = NULL;
	}
	return (top);
}

int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	t_op	*top;

	if (argc == 1)
		return (0);
	stack_a = initilize_a();
	stack_b = initilize_b(stack_a);
	checker_bonus(argv, stack_a, stack_b);
	top = get_next_operator_bonus(stack_a, stack_b);
	sort_with_operators_bonus(stack_a, stack_b, top);
	if (is_sorted(stack_a) && stack_b->size == 0)
		ft_printf(1, "OK\n");
	else
		ft_printf(1, "KO\n");
	free_all(stack_a, stack_b, 0);
	free_list_bonus(top);
	return (0);
}
