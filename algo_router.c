/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_router.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 06:58:18 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/02 10:40:36 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int algo_router(char *flag, t_stack *stack_a, t_stack *stack_b, int *is_bench)
{
		if (ft_strcmp("--simple", flag) == 0)
		{
			set_index(stack_a);
			return (selection_sort(stack_a, stack_b, is_bench));
		}
		if (ft_strcmp("--medium", flag) == 0)
		{
			set_index(stack_a);
			return (chunk_based(stack_a, stack_b, is_bench));
		}
		if (ft_strcmp("--complex", flag) == 0)
		{
			set_index(stack_a);
			return (radix_algorithm(stack_a, stack_b, is_bench));
		}
		return (0);
}
