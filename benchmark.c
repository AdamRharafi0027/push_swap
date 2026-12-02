/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 08:02:53 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/02 11:34:18 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

#include <stdio.h>

void	benchmark(float disorder_num, char *strategy, int total_ops)
{
	t_operations_count *op_count;

	printf("[bench] disorder : %.2f\n", disorder_num);
	ft_printf(1, "[bench] strategy : %s \n", strategy);
	ft_printf(1, "[bench] total_ops : %d \n", total_ops);
	ft_printf(1, "[bench] sa: %d   sb: %d   ss : 0   pa: %d    pb: %d \n", op_count->sa, op_count->sb, op_count->pa, op_count->pb);
	ft_printf(1, "[bench] ra: %d   rb: %d   rr : 0   rra: %d    rrb: %d    rrr: 0 \n", op_count->ra, op_count->rb, op_count->rra, op_count->rrb);
}
