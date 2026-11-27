/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrotate_operations.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 06:39:00 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/27 09:41:38 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_node	*get_prev_last_node(t_stack *stack_a)
{
	t_node	*node;

	node = stack_a->top;
	while (node->next->next != NULL)
		node = node->next;
	return (node);
}

void	rra(t_stack	*stack_a)
{
	t_node	*current;
	t_node	*prev_last;

	if (!stack_a || !stack_a->top || !stack_a->top->next)
		return ;
	current = stack_a->top;
	prev_last = get_prev_last_node(stack_a);
	stack_a->top = prev_last->next;
	prev_last->next = NULL;
	stack_a->top->next = current;
}

void	rrb(t_stack	*stack_b)
{
	rra(stack_b);
}

void	rrr(t_stack *stack_a, t_stack *stack_b)
{
	rra(stack_a);
	rrb(stack_b);
}
