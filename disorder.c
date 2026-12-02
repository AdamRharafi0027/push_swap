/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 16:21:37 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/02 11:13:52 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*disorder_send(t_stack *stack_a, t_stack *stack_b, int *is_bench, int *total_ops)
{
	int	disorder;

	disorder = disorder_check(stack_a);
	if (disorder < 20)
	{
		*total_ops = algo_router("--simple", stack_a, stack_b, is_bench);
		return ("adaptive / O(n2)");
	}
	else if ((disorder >= 20) && (disorder < 50))
	{
		*total_ops = algo_router("--medium", stack_a, stack_b, is_bench);
		return ("adaptive / O(n√n)");
	}
	else
	{
		*total_ops = algo_router("--complex", stack_a, stack_b, is_bench);
		return ("adaptive / O(n log n)");
	}
}

float disorder_check(t_stack *stack_a)
{
	float	mistakes;
	float	total_pairs;
	t_node	*node;
	t_node	*node1;

	mistakes = 0;
	total_pairs = 0;
	node = stack_a->top;
	while (node)
	{
		node1 = node->next;
		while (node1)
		{
			total_pairs++;
			if (node->num > node1->num)
				mistakes++;
			node1 = node1->next;
		}
		node = node->next;
	}
	return ((mistakes / total_pairs) * 100);
}
