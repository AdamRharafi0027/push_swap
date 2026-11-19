/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 10:22:39 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/19 20:33:35 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

void	pa(t_stack *stackB, t_stack *stackA)
{
	t_node	*node1; // node 1 of B
	
	if (!stackB || !stackB->top)
	{
		ft_printf("Error in line 19: pa.c\n");
		return ;
	}
	node1 = stackB->top; // node 1 of b
	stackB->top = node1->next; // set the second node in b to be the first
	node1->next = stackA->top; // set the next of the node 1 is the first element of b to be second
	stackA->top = node1; // set the node 1 to be the first in the node a
	stackA->size++; // increase a
	stackB->size--; // decrease b
}
