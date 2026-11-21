/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 10:22:39 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/21 07:52:11 by arharafi         ###   ########.fr       */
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
