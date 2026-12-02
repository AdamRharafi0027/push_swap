/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotation_operations.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 06:37:32 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/02 11:32:13 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_node *get_last_node(t_stack *stack_a)
{
	t_node *node;

	node = stack_a->top;
	while (node->next != NULL)
		node = node->next;
	return (node);
}

void ra(t_stack *stack_a, int *is_bench)
{
	t_node *current;
	t_node *last;
	t_operations_count *ra_op;

	if (!stack_a || !stack_a->top || !stack_a->top->next)
		return;
	current = stack_a->top;
	last = get_last_node(stack_a);
	stack_a->top = current->next;
	last->next = current;
	current->next = NULL;
	if (!*is_bench)
		ft_printf(1, "ra\n");
	ra_op->ra += 1;
}

void rb(t_stack *stack_b, int *is_bench)
{
	t_node *current;
	t_node *last;
	t_operations_count *rb_op;

	if (!stack_b || !stack_b->top || !stack_b->top->next)
		return;
	current = stack_b->top;
	last = get_last_node(stack_b);
	stack_b->top = current->next;
	last->next = current;
	current->next = NULL;
	if (!*is_bench)
		ft_printf(1, "rb\n");
	rb_op->rb += 1;
}

void rr(t_stack *stack_a, t_stack *stack_b, int *is_bench)
{
	ra(stack_a, is_bench);
	rb(stack_b, is_bench);
}
