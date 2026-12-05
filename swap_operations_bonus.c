/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_operations_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 06:34:09 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/05 10:45:58 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	sa_bonus(t_stack *stack_a)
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
}

void	sb_bonus(t_stack *stack_b)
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
}

void	ss_bonus(t_stack *stack_a, t_stack *stack_b)
{
	sa_bonus(stack_a);
	sb_bonus(stack_b);
}
