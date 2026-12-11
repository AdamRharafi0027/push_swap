/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 16:21:37 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/04 09:30:53 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*disorder_send(t_stack *stack_a, t_stack *stack_b)
{
	int	disorder;

	disorder = disorder_check(stack_a);
	if (stack_a->size == 3 || stack_a->size == 5)
		return (hard_code_sort(stack_a, stack_b));
	else if (disorder < 20)
	{
		algo_router("--simple", stack_a, stack_b);
		return ("adaptive / O(n^2)");
	}
	else if ((disorder >= 20) && (disorder < 50))
	{
		algo_router("--medium", stack_a, stack_b);
		return ("adaptive / O(n√n)");
	}
	else
	{
		algo_router("--complex", stack_a, stack_b);
		return ("adaptive / O(n log n)");
	}
}

float	disorder_check(t_stack *stack_a)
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
	if (total_pairs == 0)
		return (0);
	return ((mistakes / total_pairs) * 100);
}
