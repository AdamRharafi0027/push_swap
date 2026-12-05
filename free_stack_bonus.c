/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_stack_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 07:05:01 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/05 11:03:23 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	free_stack_bonus(t_stack **stack)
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
