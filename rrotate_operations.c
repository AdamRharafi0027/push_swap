/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrotate_operations.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 06:39:00 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/02 11:32:59 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_node	*get_prev_last_node(t_stack *stack_a)
{
	t_node	*node;

	node = stack_a->top;
	while (node->next->next != NULL)
		node = node->next;
	return (node);
}

void	rra(t_stack	*stack_a, int *is_bench)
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
	if (!*is_bench)
		ft_printf(1, "rra\n");
	stack_a->op_count.rra++;
}

void	rrb(t_stack	*stack_b, int *is_bench)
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
	if (!*is_bench)
		ft_printf(1, "rrb\n");
	stack_b->op_count.rrb++;
}

void	rrr(t_stack *stack_a, t_stack *stack_b, int *is_bench)
{
	rra(stack_a, is_bench);
	rrb(stack_b, is_bench);
}
