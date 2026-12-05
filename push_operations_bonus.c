/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_operations_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 06:36:05 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/05 10:46:10 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	pa_bonus(t_stack *stack_b, t_stack *stack_a)
{
	t_node	*node1;

	if (!stack_b || !stack_b->top)
		return ;
	node1 = stack_b->top;
	stack_b->top = node1->next;
	node1->next = stack_a->top;
	stack_a->top = node1;
	stack_a->size++;
	stack_b->size--;
}

void	pb_bonus(t_stack *stack_a, t_stack *stack_b)
{
	t_node	*node1;

	if (!stack_a || !stack_a->top)
		return ;
	node1 = stack_a->top;
	stack_a->top = node1->next;
	node1->next = stack_b->top;
	stack_b->top = node1;
	stack_b->size++;
	stack_a->size--;
}
