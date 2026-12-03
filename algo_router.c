/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_router.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 06:58:18 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/03 10:22:21 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	algo_router(char *flag, t_stack *stack_a, t_stack *stack_b)
{
	if (ft_strcmp("--simple", flag) == 0)
		selection_sort(stack_a, stack_b);
	else if (ft_strcmp("--medium", flag) == 0)
		chunk_based(stack_a, stack_b);
	else if (ft_strcmp("--complex", flag) == 0)
		radix_algorithm(stack_a, stack_b);
}
