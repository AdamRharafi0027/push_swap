/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_operations.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 06:36:05 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/02 11:30:59 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void pa(t_stack *stack_b, t_stack *stack_a, int *is_bench)
{
	t_node 				*node1;
	t_operations_count *pa_op;

	if (!stack_b || !stack_b->top)
	{
		return;
	}
	node1 = stack_b->top;
	stack_b->top = node1->next;
	node1->next = stack_a->top;
	stack_a->top = node1;
	stack_a->size++;
	stack_b->size--;
	if (!*is_bench)
		ft_printf(1, "pa\n");
	pa_op->pa += 1;
}

void pb(t_stack *stack_a, t_stack *stack_b, int *is_bench)
{
	t_node *node1;
	t_operations_count *pb_op;

	if (!stack_a || !stack_a->top)
	{
		return;
	}
	node1 = stack_a->top;
	stack_a->top = node1->next;
	node1->next = stack_b->top;
	stack_b->top = node1;
	stack_b->size++;
	stack_a->size--;
	if (!*is_bench)
		ft_printf(1, "pb\n");
	pb_op->pb += 1;
}
