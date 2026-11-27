/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotation_operations.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 06:37:32 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/27 09:41:38 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_node	*get_last_node(t_stack *stack_a)
{
	t_node	*node;

	node = stack_a->top;
	while (node->next != NULL)
		node = node->next;
	return (node);
}

void	ra(t_stack	*stack_a)
{
	t_node	*current;
	t_node	*last;

	if (!stack_a || !stack_a->top || !stack_a->top->next)
		return ;
	current = stack_a->top;
	last = get_last_node(stack_a);
	stack_a->top = current->next;
	last->next = current;
	current->next = NULL;
}

void	rb(t_stack	*stack_b)
{
	ra(stack_b);
}

void	rr(t_stack *stack_a, t_stack *stack_b)
{
	ra(stack_a);
	rb(stack_b);
}
