/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrotate_operations_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 06:39:00 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/05 10:46:50 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static t_node	*get_prev_last_node(t_stack *stack_a)
{
	t_node	*node;

	node = stack_a->top;
	while (node->next->next != NULL)
		node = node->next;
	return (node);
}

void	rra_bonus(t_stack	*stack_a)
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

void	rrb_bonus(t_stack	*stack_b)
{
	t_node	*current;
	t_node	*prev_last;

	if (!stack_b || !stack_b->top || !stack_b->top->next)
		return ;
	current = stack_b->top;
	prev_last = get_prev_last_node(stack_b);
	stack_b->top = prev_last->next;
	prev_last->next = NULL;
	stack_b->top->next = current;
}

void	rrr_bonus(t_stack *stack_a, t_stack *stack_b)
{
	rra_bonus(stack_a);
	rrb_bonus(stack_b);
}
