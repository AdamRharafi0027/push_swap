/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 10:38:26 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/05 20:50:50 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	free_all(t_stack *stack_a, t_stack *stack_b)
{
	free_stack_bonus(&stack_a);
	free_stack_bonus(&stack_b);
}

static void	checker(char **argv, t_stack *stack_a, t_stack *stack_b)
{
	int		i;
	int		fail_flag;
	char	**splited_args;

	splited_args = NULL;
	i = 1;
	fail_flag = 0;
	while (argv[i])
	{
		checker_parsing(argv[i], stack_a, &fail_flag, splited_args);
		if (fail_flag == 1)
		{
			ft_printf(2, "Error\n");
			free_all(stack_a, stack_b);
			free(splited_args);
			exit (1);
		}
		i++;
	}
	args_checker_bonus(stack_a, stack_b, splited_args);
	free(splited_args);
}


int	is_valid_operator(char *operator)
{
	size_t	operator_len;

	operator_len = ft_strlen_bonus(operator);
	if (!ft_strncmp_bonus(operator, "sa", operator_len))
	{

	}
}

int	main(int argc, char **argv)
{
	t_stack		*stack_a;
	t_stack		*stack_b;
	t_node		*current;
	char		*line;
	t_operators	**operators;

	if (argc <= 2)
		return (1);
	stack_a = initilize_a_bonus();
	stack_b = initilize_b_bonus(stack_a);
	checker(argv, stack_a, stack_b);
	if (stack_a->size == 1)
	{
		free_all(stack_a, stack_b);
		return (1);
	}

	current = stack_a->top;
	ft_printf(1, "============> Stack Size <============ : %d\n", stack_a->size);
	while (current)
	{
		ft_printf(1, "Stack Num : %d\n", current->num);
		current = current->next;
	}

	while ((line = get_next_op_bonus(0)))
	{
		ft_printf(1, "line : %s", line);
		free(line);
	}


	free_all(stack_a, stack_b);
}
