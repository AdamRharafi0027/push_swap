/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 08:02:53 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/07 08:29:37 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_operations(t_stack *stack_a, t_stack *stack_b)
{
	return (stack_a->op_count.sa + stack_b->op_count.sb
		+ stack_a->op_count.pa + stack_b->op_count.pb
		+ stack_a->op_count.ra + stack_b->op_count.rb
		+ stack_a->op_count.rra + stack_b->op_count.rrb);
}

void	benchmark(float disorder_num, char *strategy,
		t_stack *stack_a, t_stack *stack_b)
{
	ft_printf(2, "[bench] disorder : %f%%\n", disorder_num);
	ft_printf(2, "[bench] strategy : %s\n", strategy);
	ft_printf(2, "[bench] total_ops : %d\n",
		count_operations(stack_a, stack_b));
	ft_printf(2, "[bench] sa: %d   sb: %d   ss: 0   pa: %d   pb: %d\n",
		stack_a->op_count.sa, stack_b->op_count.sb,
		stack_a->op_count.pa, stack_b->op_count.pb);
	ft_printf(2, "[bench] ra: %d   rb: %d   rr: 0   rra: %d   rrb: %d"
		"   rrr: 0\n", stack_a->op_count.ra, stack_b->op_count.rb,
		stack_a->op_count.rra, stack_b->op_count.rrb);
}
