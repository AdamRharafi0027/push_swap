/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 08:06:19 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/02 14:00:13 by arharafi         ###   ########.fr       */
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

static void free_all(t_stack *stack_a, t_stack *stack_b, char **splited_args)
{
	free(splited_args);
	free_stack(&stack_a);
	free_stack(&stack_b);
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

static t_stack *initilize_a(void)
{
	t_stack	*stack_a;

	stack_a = malloc(sizeof(t_stack));
	if (!stack_a)
		exit (1);
	stack_a->top = NULL;
	stack_a->size = 0;
	stack_a->op_count = (t_operations_count){0};
	return (stack_a);
}
static t_stack *initilize_b(t_stack *stack_a)
{
	t_stack	*stack_b;

	stack_b = malloc(sizeof(t_stack));
	if (!stack_b)
	{
		free_stack(&stack_a);
		exit (1);
	}
	stack_b->top = NULL;
	stack_b->size = 0;
	stack_b->op_count = (t_operations_count){0};
	return (stack_b);
}


int	main(int argc, char **argv)
{
	int		i;
	t_stack	*stack_a;
	t_stack	*stack_b;
	int 	fail_flag;
	char **splited_args;
	int		is_bench;

	splited_args = NULL;
	if (argc < 2)
		return(1);
	stack_a = initilize_a();
	stack_b = initilize_b(stack_a);
	i = 0;
	fail_flag = 0;

	is_bench = 0;

	if (!ft_strcmp("--bench", argv[1]) && (!ft_strcmp("--adaptive", argv[2])
			|| !ft_strcmp("--simple", argv[2]) || !ft_strcmp("--complex", argv[2])
			|| !ft_strcmp("--medium", argv[2])))
		{
			i += 2;
			is_bench = 1;
		}
	else if (!ft_strcmp("--bench", argv[2]) && (!ft_strcmp("--adaptive", argv[1])
		|| !ft_strcmp("--simple", argv[1]) || !ft_strcmp("--complex", argv[1])
		|| !ft_strcmp("--medium", argv[1])))
	{
		i += 2;
		is_bench = 1;
	}
	else if (!ft_strcmp("--bench", argv[1]))
		{
			i++;
			is_bench = 1;
		}
	else if (!ft_strcmp("--adaptive", argv[1]) || !ft_strcmp("--simple", argv[1]) || !ft_strcmp("--complex", argv[1])
			|| !ft_strcmp("--medium", argv[1]))
		i++;
	while (++i < argc)
	{
		parsing(argv[i], stack_a, &fail_flag, splited_args);
		if (fail_flag == 1)
		{
			ft_printf(2, "ERROR\n");
			free_all(stack_a, stack_b, splited_args);
			return (1);
		}
	}
	args_checker(stack_a, stack_b, splited_args);

int n = disorder_check(stack_a);
char strategy[100] = {0};

	if ((!ft_strcmp("--simple", argv[1]) && !ft_strcmp("--bench", argv[2]))
		|| (!ft_strcmp("--bench", argv[1]) && !ft_strcmp( "--simple", argv[2])))
	{
		algo_router("--simple", stack_a, stack_b);
		ft_strlcat(strategy, "simple / O(n2)", 100);
	}

	else if ((!ft_strcmp(argv[1], "--medium") && !ft_strcmp("--bench", argv[2]))
			|| (!ft_strcmp("--bench", argv[1]) && !ft_strcmp(argv[2], "--medium")))
	{
		algo_router("--medium", stack_a, stack_b);
		ft_strlcat(strategy, "medium / O(n√n)", 100);
	}

	else if ((!ft_strcmp(argv[1], "--complex") && !ft_strcmp("--bench", argv[2]))
			|| (!ft_strcmp("--bench", argv[1]) && !ft_strcmp(argv[2], "--complex")))
	{
		algo_router("--complex", stack_a, stack_b);
		ft_strlcat(strategy, "complex / O(n log n)", 100);
	}

	else
		ft_strlcat(strategy, disorder_send(stack_a, stack_b), 100);

	if (is_bench)
		benchmark(n, strategy, stack_a, stack_b);

	free_all(stack_a, stack_b, splited_args);
	return (0);
}
