/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_operations_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 06:42:15 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/07 06:42:16 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_operator_bonus.h"

void	sa(t_stack *stack_a)
{
	t_node	*node2;
	t_node	*node1;

	if (!stack_a || !stack_a->top || !stack_a->top->next)
		return ;
	node1 = stack_a->top;
	node2 = node1->next;
	if (!node2)
		return ;
	node1->next = node2->next;
	node2->next = node1;
	stack_a->top = node2;
	ft_printf(1, "sa\n");
	stack_a->op_count.sa++;
}

void	sb(t_stack *stack_b)
{
	t_node	*node2;
	t_node	*node1;

	if (!stack_b || !stack_b->top || !stack_b->top->next)
		return ;
	node1 = stack_b->top;
	node2 = node1->next;
	if (!node2)
		return ;
	node1->next = node2->next;
	node2->next = node1;
	stack_b->top = node2;
	ft_printf(1, "sb\n");
	stack_b->op_count.sb++;
}

void	ss(t_stack *stack_a, t_stack *stack_b)
{
	sa(stack_a);
	sb(stack_b);
}
