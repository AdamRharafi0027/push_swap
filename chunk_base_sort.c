/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_base_sort.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 09:45:21 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/02 10:41:27 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_position(t_node *list)
{
	t_node *corrent;
	int max_position;
	int max_index;

	corrent = list;
	max_index = 0;
	while (list)
	{
		if (list->index > max_index)
		{
			max_index = list->index;
		}
		list = list->next;
	}
	max_position = 0;
	while (corrent)
	{
		if (max_index == corrent->index)
			return (max_position);
		max_position++;
		corrent = corrent->next;
	}
	return (max_position);
}

int	pb_chunk_based(t_stack *stack_a, t_stack *stack_b, int *is_bench)
{
	int	position;
	int	count;

	count = 0;
	while (stack_b->top)
	{
		position = find_position(stack_b->top);
		if (position <= stack_b->size / 2)
		{
			while (position-- > 0)
			{
				rb(stack_b, is_bench);
				count++;
			}
		}
		else
		{
			position = stack_b->size - position;
			while (position-- > 0)
			{
				rrb(stack_b, is_bench);
				count++;
			}
		}
		pa(stack_b, stack_a, is_bench);
		count++;
	}
	return (count);
}

int	chunk_based(t_stack *stack_a, t_stack *stack_b, int *is_bench)
{

	int size;
	int min;
	int max;
	int chunk;
	int count;

	chunk = ft_sqrt(stack_a->size);
	min = 0;
	max = chunk - 1;
	count = 0;
	while (stack_a->top)
	{
		size = stack_a->size;
		while (size)
		{
				if (stack_a->top->index >= min && stack_a->top->index <= max)
				{
					pb(stack_a, stack_b, is_bench);
					count++;
				}
				else
				{
					ra(stack_a, is_bench);
					count++;
				}
			size--;
		}
		min += chunk;
	max += chunk;
	}
	count += pb_chunk_based(stack_a, stack_b, is_bench);
	return (count);
	// ft_printf(1, "\nthe count of the operatorsis %d\n", count);
}
