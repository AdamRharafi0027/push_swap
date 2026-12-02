/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 16:21:37 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/02 08:31:28 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int disorder_check(t_stack *stack_a)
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
