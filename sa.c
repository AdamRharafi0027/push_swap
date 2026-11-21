/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 08:34:59 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/21 07:53:49 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

void	sa(t_stack *stackA)
{
	t_node	*node2;
	t_node	*node1;
	t_stack	*head;

	if (!stackA || !stackA->top || !stackA->top->next)
		return ;
	node1 = stackA->top;
	node2 = node1->next;
	if (!node2)
		return ;
	node1->next = node2->next;
	node2->next = node1;
	stackA->top = node2;
}
