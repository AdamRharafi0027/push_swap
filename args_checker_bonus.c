/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args_checker_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 06:53:50 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/05 11:17:54 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	args_checker_bonus(t_stack *stack_a, t_stack *stack_b, char **splited_args)
{
	if (is_duplicated_bonus(stack_a))
	{
		free(splited_args);
		free_stack_bonus(&stack_a);
		free_stack_bonus(&stack_b);
		ft_printf(2, "Error\n");
		exit(1);
	}
	if (disorder_check_bonus(stack_a) == 0)
	{
		free(splited_args);
		free_stack_bonus(&stack_a);
		free_stack_bonus(&stack_b);
		exit(0);
	}
}
