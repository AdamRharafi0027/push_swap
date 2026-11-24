/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_operations.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 06:36:05 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/24 06:36:24 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

void	pa(t_stack *stackB, t_stack *stackA)
{
	t_node	*node1;

	if (!stackB || !stackB->top)
	{
		return ;
	}
	node1 = stackB->top;
	stackB->top = node1->next;
	node1->next = stackA->top;
	stackA->top = node1;
	stackA->size++;
	stackB->size--;
}

void	pb(t_stack *stackA, t_stack *stackB)
{
	pa(stackA, stackB);
}
