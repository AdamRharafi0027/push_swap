/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_duplicated.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 08:49:39 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/07 09:09:05 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_duplicated(t_stack *stack_a)
{
	t_node	*node;
	t_node	*current;

	if (!stack_a)
		return (0);
	node = stack_a->top;
	while (node)
	{
		current = node->next;
		while (current)
		{
			if (node->num == current->num)
				return (1);
			current = current->next;
		}
		node = node->next;
	}
	return (0);
}
