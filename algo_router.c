/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_router.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 06:58:18 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/30 16:06:48 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void algo_router(char *flag, t_stack *stack_a, t_stack *stack_b)
{
		if (ft_strcmp("--simple", flag) == 0)
		{
			buble_sort(stack_a, stack_b);
			// ft_printf(1, "--simple \n");
			return ;
		}
		if (ft_strcmp("--complex", flag) == 0)
		{
			set_index(stack_a);
			radix_algorithm(stack_a, stack_b);
			// ft_printf(1, "--complex \n");
			return ;
		}
		if (ft_strcmp("--medium", flag) == 0)
		{
			set_index(stack_a);
			chunk_base_sort(stack_a, stack_b);
			// ft_printf(1, "--complex \n");
			return ;
		}
	// ft_printf(1, "no flags found\n");
}
