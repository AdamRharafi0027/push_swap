/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 09:56:15 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/30 10:56:09 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void set_index(t_stack *stack_a)
{
	t_node *current_node;
	t_node *next_node;
	int index;

	if (!stack_a)
		return ;
	current_node = stack_a->top;
	while (current_node)
	{
		next_node = current_node;
		index = 0;
		while(next_node)
		{
			if(current_node->num > next_node->num)
				index++;
			next_node = next_node->next;
		}
		current_node->index = index;
		current_node = current_node->next;
	}
}

int	calculate_bits(int size)
{
	int max_index;
	int index;

	max_index = size - 1;

	index = 0;
	while (max_index)
	{
		index++;
		max_index = max_index >> 1;
	}
	return (index);
}

void	radix_algorithm(t_stack *stack_a, t_stack *stack_b)
{
	t_node *a;
	int bits;
	int n_of_bits;
	int size;

	int counter = 0;


	a = stack_a->top;
	n_of_bits = calculate_bits(stack_a->size);
	bits = 0;
	while (bits < n_of_bits)
	{
		size = stack_a->size;
		while (size > 0)
		{
			if (((stack_a->top->index) & (1 << bits)))
			{
				ra(stack_a);
				// ft_printf(1, "ra\n");
				counter++;
			}
			else
			{
				pb(stack_a, stack_b);
				// ft_printf(1, "pb\n");
				counter++;
			}
			size--;
		}
		while(stack_b->size > 0)
		{
			pa(stack_b, stack_a);
			// ft_printf(1, "pa\n");
			counter++;
		}
		bits++;
	}
	ft_printf(1, "bubble sort operations : %d\n", counter);
}
