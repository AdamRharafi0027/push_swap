/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_operations.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 06:34:09 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/02 11:37:44 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stack *stack_a, int *is_bench)
{
	t_node	*node2;
	t_node	*node1;
	t_operations_count *sa_op;

	if (!stack_a || !stack_a->top || !stack_a->top->next)
		return ;
	node1 = stack_a->top;
	node2 = node1->next;
	if (!node2)
		return ;
	node1->next = node2->next;
	node2->next = node1;
	stack_a->top = node2;
	if (!*is_bench)
		ft_printf(1, "sa\n");
	sa_op->sa += 1;
}

void	sb(t_stack *stack_b, int *is_bench)
{
	t_node	*node2;
	t_node	*node1;
	t_operations_count *sb_op;

	if (!stack_b || !stack_b->top || !stack_b->top->next)
		return ;
	node1 = stack_b->top;
	node2 = node1->next;
	if (!node2)
		return ;
	node1->next = node2->next;
	node2->next = node1;
	stack_b->top = node2;
	if (!*is_bench)
		ft_printf(1, "sb\n");
	sb_op->sb += 1;
}

void	ss(t_stack *stack_a, t_stack *stack_b, int *is_bench)
{
	sa(stack_a, is_bench);
	sb(stack_b, is_bench);
}
