/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 08:06:19 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/07 09:08:50 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_all(t_stack *stack_a, t_stack *stack_b)
{
	free_stack(&stack_a);
	free_stack(&stack_b);
}

static void	first_args_check(char **argv, int *i, int *is_bench)
{
	if (argv[1] && argv[2])
	{
		if (!ft_strcmp("--bench", argv[1]) || !ft_strcmp("--bench", argv[2]))
			*is_bench = 1;
		if (!ft_strcmp("--bench", argv[1]) && (!ft_strcmp("--adaptive", argv[2])
				|| !ft_strcmp("--simple", argv[2])
				|| !ft_strcmp("--complex", argv[2])
				|| !ft_strcmp("--medium", argv[2])))
			*i += 2;
		else if (!ft_strcmp("--bench", argv[2])
			&& (!ft_strcmp("--adaptive", argv[1])
				|| !ft_strcmp("--simple", argv[1])
				|| !ft_strcmp("--complex", argv[1])
				|| !ft_strcmp("--medium", argv[1])))
			*i += 2;
		else if (!ft_strcmp("--bench", argv[1]))
			*i += 1;
		else if (!ft_strcmp("--adaptive", argv[1])
			|| !ft_strcmp("--simple", argv[1])
			|| !ft_strcmp("--complex", argv[1])
			|| !ft_strcmp("--medium", argv[1]))
			*i += 1;
	}
}

static void	second_arg_check(char **argv, char *strategy,
	t_stack *stack_a, t_stack *stack_b)
{
	if (!ft_strcmp("--simple", argv[1])
		|| (!ft_strcmp("--simple", argv[1]) && !ft_strcmp("--bench", argv[2]))
		|| (!ft_strcmp("--bench", argv[1]) && !ft_strcmp("--simple", argv[2])))
	{
		algo_router("--simple", stack_a, stack_b);
		ft_strlcat(strategy, "simple / O(n^2)", 22);
	}
	else if (!ft_strcmp("--medium", argv[1]) || (!ft_strcmp(argv[1], "--medium")
			&& !ft_strcmp("--bench", argv[2]))
		|| (!ft_strcmp("--bench", argv[1]) && !ft_strcmp(argv[2], "--medium")))
	{
		algo_router("--medium", stack_a, stack_b);
		ft_strlcat(strategy, "medium / O(n√n)", 22);
	}
	else if (!ft_strcmp("--complex", argv[1])
		|| (!ft_strcmp(argv[1], "--complex")
			&& !ft_strcmp("--bench", argv[2]))
		|| (!ft_strcmp("--bench", argv[1]) && !ft_strcmp(argv[2], "--complex")))
	{
		algo_router("--complex", stack_a, stack_b);
		ft_strlcat(strategy, "complex / O(n log n)", 22);
	}
	else
		ft_strlcat(strategy, disorder_send(stack_a, stack_b), 22);
}

static void	push_swap(char **argv, int *is_bench,
	t_stack *stack_a, t_stack *stack_b)
{
	int		i;
	int		fail_flag;
	char	**splited_args;

	splited_args = NULL;
	i = 1;
	fail_flag = 0;
	first_args_check(argv, &i, is_bench);
	while (argv[i])
	{
		parsing(argv[i], stack_a, &fail_flag, splited_args);
		if (fail_flag == 1)
		{
			ft_printf(2, "Error\n");
			free_all(stack_a, stack_b);
			free(splited_args);
			exit (1);
		}
		i++;
	}
	args_checker(stack_a, stack_b, splited_args);
	free(splited_args);
}

int	main(int argc, char **argv)
{
	int		is_bench;
	float	n;
	char	strategy[100];
	t_stack	*stack_a;
	t_stack	*stack_b;

	if (argc < 2)
		return (1);
	stack_a = initilize_a();
	stack_b = initilize_b(stack_a);
	ft_strcpy(strategy, "");
	is_bench = 0;
	push_swap(argv, &is_bench, stack_a, stack_b);
	if (stack_a->size == 1)
	{
		free_all(stack_a, stack_b);
		return (1);
	}
	n = disorder_check(stack_a);
	set_index(stack_a);
	second_arg_check(argv, strategy, stack_a, stack_b);
	if (is_bench)
		benchmark(n, strategy, stack_a, stack_b);
	free_all(stack_a, stack_b);
	return (0);
}
