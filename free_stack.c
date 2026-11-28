/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 07:05:01 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/28 15:10:34 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack(t_stack **stack)
{
	t_node	*current;
	t_stack	*stk;

	if (!stack || !*stack)
		return ;

	stk = *stack;
	while (stk->top)
	{
		current = stk->top;
		stk->top = current->next;
		free(current);
	}
	free(stk);
	*stack = NULL;
}
