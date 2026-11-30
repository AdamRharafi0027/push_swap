/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_base_sort.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:55:44 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/30 16:30:06 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int return_position(t_stack *stack_b)
{
	t_node *current;
	int max_position;
	int max_index;
	int pos;

	if (!stack_b || !stack_b->top)
		return (-1);
	current = stack_b->top;
	max_index = current->index;
	max_position = 0;
	pos = 0;
	while (current)
	{
		if (current->index > max_index)
		{
			max_index = current->index;
			max_position = pos;
		}
		pos++;
		current = current->next;
	}
	return (max_position);
}

void	chunk_base_sort(t_stack *stack_a, t_stack *stack_b)
{
	int chunk;
	int start;
	int end;
	int size;
	t_node *node1;
	int counter = 0;

	if (!stack_a || !stack_b || !stack_a->top)
		return ;

	chunk = ft_sqrt(stack_a->size);
	if (chunk < 1)
		chunk = 1;
	start = 0;
	end = chunk - 1;
	while (stack_a->top)
	{
		size = stack_a->size;
		while (size)
		{
			node1 = stack_a->top;
			if (node1->index >= start && node1->index <= end)
			{
				pb(stack_a, stack_b);
				// ft_printf(1, "pb\n");
				counter++;
			}
			else
			{
				ra(stack_a);
				// ft_printf(1, "ra\n");
				counter++;
			}
			size--;
		}
		start += chunk;
		end += chunk;
	}
	while (stack_b->top)
	{
		int position = return_position(stack_b);
		if (position <= stack_b->size / 2)
		{
			while (position-- > 0)
			{
				rb(stack_b);
				counter++;
			// ft_printf(1, "rb\n");
			}
		}
		else
		{
			position = stack_b->size - position;
			while (position-- > 0)
			{
				rrb(stack_b);
				counter++;
			// ft_printf(1, "rrb\n");
			}
		}
		pa(stack_b, stack_a);
		counter++;
		// ft_printf(1, "pa\n");
	}
	ft_printf(1, "chunk base sort operations : %d\n", counter);
}
