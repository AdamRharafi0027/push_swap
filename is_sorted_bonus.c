/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_sorted_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 15:47:34 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/02 15:49:35 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_operator_bonus.h"

int	is_sorted(t_stack *stack)
{
	t_node	*node;
	t_node	*current;

	if (!stack)
		return (0);
	if (!stack->top)
		return (1);
	node = stack->top;
	while (node->next)
	{
		current = node->next;
		if (node->num > current->num)
			return (0);
		node = node->next;
	}
	return (1);
}
