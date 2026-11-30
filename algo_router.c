/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_router.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 06:58:18 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/30 07:04:27 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void algo_router(char *flag, t_stack *stack_a, t_stack *stack_b)
{
		if (ft_strcmp("--simple", flag) == 0)
		{
			buble_sort(stack_a, stack_b);
			ft_printf(1, "--simple \n");
			return ;
			// exit (1);
		}
	ft_printf(1, "no flags found\n");
}
