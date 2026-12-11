/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args_checker.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 06:53:50 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/07 09:30:06 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	args_checker(t_stack *stack_a, t_stack *stack_b, char **splited_args,
		int *is_bench)
{
	if (is_duplicated(stack_a))
	{
		free(splited_args);
		free_stack(&stack_a);
		free_stack(&stack_b);
		ft_printf(2, "Error\n");
		exit(1);
	}
	if (disorder_check(stack_a) == 0 && !*is_bench)
	{
		free(splited_args);
		free_stack(&stack_a);
		free_stack(&stack_b);
		exit(0);
	}
}
