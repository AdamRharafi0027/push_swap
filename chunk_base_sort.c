/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_base_sort.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 09:45:21 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/07 09:35:48 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_position(t_node *list)
{
	t_node	*corrent;
	int		max_position;
	int		max_index;

	corrent = list;
	max_index = 0;
	while (list)
	{
		if (list->index > max_index)
			max_index = list->index;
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

void	pb_chunk_based(t_stack *stack_a, t_stack *stack_b)
{
	int	position;

	while (stack_b->top)
	{
		position = find_position(stack_b->top);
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

	size = stack_a->size;
	while (size)
	{
		if (stack_a->top->index >= min && stack_a->top->index <= max)
			pb(stack_a, stack_b);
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
