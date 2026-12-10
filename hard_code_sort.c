/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hard_code.sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 06:36:05 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/02 15:09:53 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


void	sort_three(t_stack *stack_a)
{
	t_node	*first;
	t_node	*second;
	t_node	*third;

	first = stack_a->top;
	second = first->next;
	third = second->next;
	if (first->index > second->index
		&& second->index > third->index)
	{
		sa(stack_a);
		rra(stack_a);
	}
	else if (first->index > second->index
		&& first->index > third->index)
		ra(stack_a);
	else if (second->index > third->index
		&& first->index < third->index)
	{
		sa(stack_a);
		ra(stack_a);
	}
	else if (second->index > third->index
		&& first->index > third->index)
		rra(stack_a);
	else if (first->index > second->index)
		sa(stack_a);
}


int	find_min_position(t_stack *stack)
{
	t_node	*current;
	int		min;
	int		position;
	int		min_position;

	current = stack->top;
	min = current->index;
	position = 0;
	min_position = 0;
	while (current)
	{
		if (current->index < min)
		{
			min = current->index;
			min_position = position;
		}
		current = current->next;
		position++;
	}
	return (min_position);
}

void	rotate_min_to_top(t_stack *stack)
{
	int	position;

	position = find_min_position(stack);
	if (position <= stack->size / 2)
	{
		while (position--)
			ra(stack);
	}
	else
	{
		while (position < stack->size)
		{
			rra(stack);
			position++;
		}
	}
}

void	sort_five(t_stack *stack_a, t_stack *stack_b)
{
	rotate_min_to_top(stack_a);
	pb(stack_a, stack_b);
	rotate_min_to_top(stack_a);
	pb(stack_a, stack_b);
	sort_three(stack_a);
	pa(stack_b, stack_a);
	pa(stack_b, stack_a);
}

char	*hard_code_sort(t_stack *stack_a, t_stack *stack_b)
{
	if (stack_a->size == 3)
		sort_three(stack_a);
	else if (stack_a->size == 5)
		sort_five(stack_a, stack_b);
	return ("constant : O(1)");
}
