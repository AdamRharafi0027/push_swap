/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 16:21:37 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/28 16:52:08 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	disorder_check(t_stack *stack_a)
{
	float		mistakes;
	float		total_pairs;
	t_node		*nodei;

	mistakes = 0;
	total_pairs = 0;
	nodei = stack_a->top;

	while (nodei && nodei->next)
	{
		total_pairs++;
		if (nodei->num > nodei->next->num)
				mistakes++;
			nodei = nodei->next;
	}
	if (total_pairs == 0)
		return (0);
	return ((mistakes / total_pairs)*100);
}
