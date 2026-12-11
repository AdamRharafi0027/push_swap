/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_based_sort.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 09:45:21 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/09 13:29:58 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_position(t_node *list, int max_index)
{
	int		max_position;

	max_position = 0;
	while (list)
	{
		if (max_index == list->index)
			return (max_position);
		max_position++;
		list = list->next;
	}
	return (max_position);
}

void	pb_chunk_based(t_stack *stack_a, t_stack *stack_b)
{
	int	position;
	int	max_index;

	max_index = stack_a->size + stack_b->size - 1;
	while (stack_b->top)
	{
		position = find_position(stack_b->top, max_index);
		if (position <= stack_b->size / 2)
		{
			while (position-- > 0)
				rb(stack_b);
		}
		else
		{
			position = stack_b->size - position;
			while (position-- > 0)
				rrb(stack_b);
		}
		pa(stack_b, stack_a);
		max_index--;
	}
}

static int	ft_sqrt(int n)
{
	int	i;

	i = 0;
	while (i * i <= n)
		i++;
	return (i - 1);
}

static void	push_chunk(t_stack *stack_a, t_stack *stack_b,
		int min, int max)
{
	int	size;
	int	middle;

	size = stack_a->size;
	middle = (max + min) / 2 ;
	while (size)
	{
		if (stack_a->top->index >= min && stack_a->top->index <= max)
		{
			if (stack_a->top->index < middle)
			{
				pb(stack_a, stack_b);
				rb(stack_b);
			}
			else
				pb(stack_a, stack_b);
		}
		else
			ra(stack_a);
		size--;
	}
}

void	chunk_based(t_stack *stack_a, t_stack *stack_b)
{
	int	min;
	int	max;
	int	chunk;

	if (disorder_check(stack_a) == 0)
		return ;
	chunk = ft_sqrt(stack_a->size);
	min = 0;
	max = chunk - 1;
	while (stack_a->top)
	{
		push_chunk(stack_a, stack_b, min, max);
		min += chunk;
		max += chunk;
	}
	pb_chunk_based(stack_a, stack_b);
}
