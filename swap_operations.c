/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_operations.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 06:34:09 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/27 11:05:59 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stack *stack_a)
{
	t_node	*node2;
	t_node	*node1;

	if (!stack_a || !stack_a->top || !stack_a->top->next)
		return ;
	node1 = stack_a->top; // node 1
	node2 = node1->next; // node 2
	if (!node2)
		return ;
	node1->next = node2->next; // node1->next  = node3
	node2->next = node1; // node2->next = node1
	stack_a->top = node2;
}

void	sb(t_stack *stack_b)
{
	sa(stack_b);
}

void	ss(t_stack *stack_a, t_stack *stack_b)
{
	sa(stack_a);
	sb(stack_b);
}
