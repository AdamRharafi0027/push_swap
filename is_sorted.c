/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_sorted.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 15:47:34 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/24 15:53:09 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack *stack)
{
	t_node	*node;
	t_node	*current;

	if (!stack)
		return (0);
	if (!stack->top)
		return (1);
	node = stack->top; // node 1
	while (node->next) // check next node
	{
		current = node->next; // next  node [i+1]
		if (node->num > current->num)
			return (0);
		node = node->next;
	}
	return (1);
}
