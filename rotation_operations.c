/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotation_operations.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 06:37:32 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/24 06:38:07 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

static t_node	*get_last_node(t_stack *stackA)
{
	t_node	*node;

	node = stackA->top;
	while (node->next != NULL)
		node = node->next;
	return (node);
}

void	ra(t_stack	*stackA)
{
	t_node	*current;
	t_node	*last;

	if (!stackA || !stackA->top || !stackA->top->next)
		return ;
	current = stackA->top;
	last = get_last_node(stackA);
	stackA->top = current->next;
	last->next = current;
	current->next = NULL;
}

void	rb(t_stack	*stackB)
{
	ra(stackB);
}

void	rr(t_stack *stackA, t_stack *stackB)
{
	ra(stackA);
	rb(stackB);
}
