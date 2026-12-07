/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 07:09:40 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/07 09:35:21 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	return_small_position(t_stack *stack_a)
{
	int		position_of_small_num;
	int		small_num;
	int		size;
	int		i;
	t_node	*node;

	i = 0;
	position_of_small_num = 0;
	node = stack_a->top;
	small_num = node->num;
	size = stack_a->size;
	while (size)
	{
		if (node->num < small_num)
		{
			small_num = node->num;
			position_of_small_num = i;
		}
		i++;
		node = node->next;
		size--;
	}
	return (position_of_small_num);
}

static void	repush_stack_a(t_stack *stack_a, t_stack *stack_b)
{
	while (stack_b->top)
		pa(stack_b, stack_a);
}

static void	rotate_minimum(t_stack *stack_a, int position)
{
	if (position <= stack_a->size / 2)
	{
		while (position > 0)
		{
			ra(stack_a);
			position--;
		}
	}
	else
	{
		position = stack_a->size - position;
		while (position > 0)
		{
			rra(stack_a);
			position--;
		}
	}
}

void	selection_sort(t_stack *stack_a, t_stack *stack_b)
{
	int	small_position;

	if (disorder_check(stack_a) == 0)
		return ;
	while (stack_a->top)
	{
		small_position = return_small_position(stack_a);
		rotate_minimum(stack_a, small_position);
		pb(stack_a, stack_b);
	}
	repush_stack_a(stack_a, stack_b);
}
