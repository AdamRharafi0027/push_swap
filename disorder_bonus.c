/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:17:29 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/05 11:17:40 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

float	disorder_check_bonus(t_stack *stack_a)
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

