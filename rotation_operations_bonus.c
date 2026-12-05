/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotation_operations_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 06:37:32 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/05 10:46:35 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static t_node	*get_last_node(t_stack *stack_a)
{
	t_node	*node;

	node = stack_a->top;
	while (node->next != NULL)
		node = node->next;
	return (node);
}

void	ra_bonus(t_stack *stack_a)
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

void	rb_bonus(t_stack *stack_b)
{
	t_node	*current;
	t_node	*last;

	if (!stack_b || !stack_b->top || !stack_b->top->next)
		return ;
	current = stack_b->top;
	last = get_last_node(stack_b);
	stack_b->top = current->next;
	last->next = current;
	current->next = NULL;;
}

void	rr_bonus(t_stack *stack_a, t_stack *stack_b)
{
	ra_bonus(stack_a);
	rb_bonus(stack_b);
}
