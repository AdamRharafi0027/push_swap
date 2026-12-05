/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 20:29:35 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/05 09:01:11 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	free_all_bonus(t_stack *stack_a, t_stack *stack_b)
{
	free_stack_bonus(&stack_a);
	free_stack_bonus(&stack_b);
}

static void	args_checker_bonus(t_stack *stack_a, t_stack *stack_b)
{
	if (is_duplicated_bonus(stack_a))
	{
		free_all_bonus(stack_a, stack_b);
		ft_printf(2, "Error\n");
		exit(1);
	}
	if (disorder_check_bonus(stack_a) == 0)
	{
		free_all_bonus(stack_a, stack_b);
		exit(0);
	}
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
	char	*operator;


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
	args_checker_bonus(stack_a, stack_b);

	while ((operator = get_next_operatore_bonus(0)) != NULL)
	{
		if (!ft_strcmp("sa", operator))
			sa(stack_a);
		else if (!ft_strcmp("sb", operator))
			sb(stack_b);
		else if (!ft_strcmp("pa", operator))
			pa(stack_b, stack_a);
		else if (!ft_strcmp("pb", operator))
			pb(stack_a, stack_b);
		else if (!ft_strcmp("ra", operator))
			ra(stack_a);
		else if (!ft_strcmp("rb", operator))
			rb(stack_b);
		else if (!ft_strcmp("rra", operator))
			rra(stack_a);
		else if (!ft_strcmp("rra", operator))
			rrb(stack_b);
		else
		{
			ft_printf(2, "Error checker\n");
			free(operator);
			exit (1);
		}
		free(operator);
	}
	// free(operator);
	// free_all_bonus(stack_a, stack_b);

	// t_node *cu;
	// cu = stack_a->top;
	// ft_printf(1, "stack size : %d\n", stack_a->size);
	// while (cu)
	// {
	// 	ft_printf(1, "%d\n", cu->num);
	// 	cu = cu->next;
	// }

}
