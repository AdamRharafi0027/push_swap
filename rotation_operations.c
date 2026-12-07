/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotation_operations.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 06:37:32 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/02 15:41:40 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_operator_bonus.h"

static t_node	*get_last_node(t_stack *stack_a)
{
	t_node	*node;

	node = stack_a->top;
	while (node->next != NULL)
		node = node->next;
	return (node);
}

void	ra(t_stack *stack_a)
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
	ft_printf(1, "ra\n");
	stack_a->op_count.ra++;
}

void	rb(t_stack *stack_b)
{
	t_node	*current;
	t_node	*last;

	if (!stack_b || !stack_b->top || !stack_b->top->next)
		return ;
	current = stack_b->top;
	last = get_last_node(stack_b);
	stack_b->top = current->next;
	last->next = current;
	current->next = NULL;
	ft_printf(1, "rb\n");
	stack_b->op_count.rb++;
}

void	rr(t_stack *stack_a, t_stack *stack_b)
{
	ra(stack_a);
	rb(stack_b);
}
