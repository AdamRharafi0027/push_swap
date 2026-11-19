/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 08:34:59 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/19 09:58:44 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

void	sa(t_stack *stackA)
{
	t_node	*node2;
	t_node	*node1;
	t_stack	*head;


	if (!stackA || !stackA->top || !stackA->top->next)
	{
		ft_printf("Error in line 22: sa\n");
		return ;
	}
	node1 = stackA->top; // node1
	node2 = node1->next; // node2
	if (!node2)
	{
		ft_printf("Error in line 29 : sa\n");
		return ;
	}
	node1->next = node2->next; // node1->next = node 3
	node2->next = node1; 
	stackA->top = node2;
}
