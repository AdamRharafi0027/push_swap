/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 08:06:19 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/29 07:16:36 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_node	*create_node(int number, t_stack *stack_a)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->num = number;
	node->next = NULL;
	stack_a->size++;
	return (node);
}

void	ft_lstadd_back(t_stack *stack, t_node *new)
{
	t_node	*current;

	if (!stack || !new)
		return ;
	if (!stack->top)
		stack->top = new;
	else
	{
		current = stack->top;
		while (current->next)
			current = current->next;
		current->next = new;
	}
}

t_stack	*create_stack(t_stack *stack_a, int number)
{
	t_node	*node;

	if (!stack_a)
		return (NULL);
	node = create_node(number, stack_a);
	if (!node)
		return (NULL);
	ft_lstadd_back(stack_a, node);
	return (stack_a);
}

int	main(int argc, char **argv)
{
	int		i;
	t_stack	*stack_a;
	t_stack	*stack_b;
	int 	fail_flag;
	char **splited_args;

	splited_args = NULL;
	if (argc < 2)
		return(1);
	stack_a = malloc(sizeof(t_stack));
	if (!stack_a)
		return (1);
	stack_a->top = NULL;

	stack_b = malloc(sizeof(t_stack));
	if (!stack_b)
	{
		free_stack(&stack_a);
		return (1);
	}
	stack_b->top = NULL;
	i = 0;
	fail_flag = 0;
	while (++i < argc)
	{
		if ((i == 1 || i == argc -1) && ft_strcmp("--simple", argv[i]))
		{
			algo_router(argv[i], stack_a, stack_b);
			i++;
		}
		parsing(argv[i], stack_a, &fail_flag, splited_args);
		if (fail_flag == 1)
		{
			free(splited_args);
			free_stack(&stack_a);
			free_stack(&stack_b);
			ft_printf(2, "ERROR\n");
			return (1);
		}
	}
	args_checker(stack_a, stack_b, splited_args);

	free(splited_args);
	free_stack(&stack_a);
	free_stack(&stack_b);
	return (0);
}
