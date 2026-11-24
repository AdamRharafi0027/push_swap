/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrotate_operations.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 06:39:00 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/24 06:39:32 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

static t_node	*get_prev_last_node(t_stack *stackA)
{
	t_node	*node;

	node = stackA->top;
	while (node->next->next != NULL)
		node = node->next;
	return (node);
}

void	rra(t_stack	*stackA)
{
	t_node	*current;
	t_node	*prev_last;

	if (!stackA || !stackA->top || !stackA->top->next)
		return ;
	current = stackA->top;
	prev_last = get_prev_last_node(stackA);
	stackA->top = prev_last->next;
	prev_last->next = NULL;
	stackA->top->next = current;
}

void	rrb(t_stack	*stackB)
{
	rra(stackB);
}

void	rrr(t_stack *stackA, t_stack *stackB)
{
	rra(stackA);
	rrb(stackB);
}
