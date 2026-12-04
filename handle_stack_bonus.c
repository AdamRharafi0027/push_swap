/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_stack_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 20:39:29 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/04 20:42:31 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static t_node	*create_node_bonus(int number, t_stack *stack_a)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->num = number;
	node->next = NULL;
	stack_a->size++;
	return (node);
}

static void	ft_lstadd_back_bonus(t_stack *stack, t_node *new)
{
	t_node	*current;

	if (!stack || !new)
		return ;
	if (!stack->top)
		stack->top = new;
	else
	{
		current = stack->top;
		while (current->next)
			current = current->next;
		current->next = new;
	}
}

t_stack	*create_stack_bonus(t_stack *stack_a, int number)
{
	t_node	*node;

	if (!stack_a)
		return (NULL);
	node = create_node_bonus(number, stack_a);
	if (!node)
		return (NULL);
	ft_lstadd_back_bonus(stack_a, node);
	return (stack_a);
}

t_stack	*initilize_a_bonus(void)
{
	t_stack	*stack_a;

	stack_a = malloc(sizeof(t_stack));
	if (!stack_a)
		exit (1);
	stack_a->top = NULL;
	stack_a->size = 0;
	return (stack_a);
}

t_stack	*initilize_b_bonus(t_stack *stack_a)
{
	t_stack	*stack_b;

	stack_b = malloc(sizeof(t_stack));
	if (!stack_b)
	{
		free_stack_bonus(&stack_a);
		exit (1);
	}
	stack_b->top = NULL;
	stack_b->size = 0;
	return (stack_b);
}
