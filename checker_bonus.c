/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 20:29:35 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/04 20:57:12 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	free_all_bonus(t_stack *stack_a, t_stack *stack_b)
{
	free_stack_bonus(&stack_a);
	free_stack_bonus(&stack_b);
}

static void	checker_bonus(char **argv, int argc,
	t_stack *stack_a, t_stack *stack_b)
{
	int	i;
	int	fail_flag;

	fail_flag = 0;
	i = 1;
	while (i < argc)
	{
		parsing_bonus(argv[i], stack_a, &fail_flag);
		if (fail_flag == 1)
		{
			ft_printf(2, "Error\n");
			free_all_bonus(stack_a, stack_b);
			exit (1);
		}
		i++;
	}
}

int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*stack_b;


	if (argc <= 2)
		return (1);
	stack_a = initilize_a_bonus();
	stack_b = initilize_b_bonus(stack_a);
	checker_bonus(argv, argc, stack_a, stack_b);
	if (stack_a->size == 1)
	{
		free_all_bonus(stack_a, stack_b);
		return (1);
	}
}
