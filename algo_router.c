/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_router.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 06:58:18 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/29 07:14:07 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void algo_router(char *argv, t_stack *stack_a, t_stack *stack_b)
{
		if (ft_strcmp("--simple", argv) == 0)
		{
			buble_sort(stack_a, stack_b);
			return ;
		}
	ft_printf(1, "no flags found\n");
}
