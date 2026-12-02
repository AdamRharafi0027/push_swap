/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 07:09:40 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/02 10:39:11 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int return_small_position(t_stack *stack_a)
{
	int position_of_small_num;
	int small_num;
	int size;
	int i;
	t_node *node;

	i = 0;
	position_of_small_num = 0;
	node = stack_a->top; // the first node of the stack
	small_num = node->num; // the first number of the first node
	size = stack_a->size; // size of the stack
	while (size)
	{
		if (node->num > small_num)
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

int	selection_sort(t_stack *stack_a, t_stack *stack_b, int *is_bench)
{
	int small_position;

	int counter = 0;
	while (stack_a->top)
	{
		small_position = return_small_position(stack_a);
		if (small_position <= stack_a->size / 2)
		{
			while (small_position > 0)
			{
				ra(stack_a, is_bench);
				counter++;
				small_position--;
			}
		}
		else {
			small_position = stack_a->size - small_position;
			while (small_position > 0)
			{
				rra(stack_a, is_bench);
				counter++;
				small_position--;
			}
		}
		pb(stack_a, stack_b, is_bench);
		counter++;

	}
	while (stack_b->top)
	{
		rrb(stack_b, is_bench);
		counter++;
		pa(stack_b, stack_a, is_bench);
		counter++;
	}
	return (counter);
// ft_printf(1, "selection sort operations : %d\n", counter);
}
