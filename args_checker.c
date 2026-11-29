/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args_checker.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 06:53:50 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/29 06:56:51 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	args_checker(t_stack *stack_a, t_stack *stack_b, char **splited_args)
{
	if (is_duplicated(stack_a))
	{
		free(splited_args);
		free_stack(&stack_a);
		free_stack(&stack_b);
		ft_printf(2, "ERROR\n");
		exit(1);
	}
	if (disorder_check(stack_a) == 0)
	{
		free(splited_args);
		free_stack(&stack_a);
		free_stack(&stack_b);
		ft_printf(1, "already sorted");
		exit(0);
	}
}
