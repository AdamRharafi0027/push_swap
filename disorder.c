/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 16:21:37 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/28 16:47:58 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*

function compute_disorder(stack a):
	mistakes = 0
	total_pairs = 0
	for i from 0 to size(a)-1:
		for j from i+1 to size(a)-1:
			total_pairs += 1
			if a[i] > a[j]:
				mistakes += 1
	return mistakes / total_pairs

*/

int	disorder_check(t_stack *stack_a)
{
	float		mistakes;
	float		total_pairs;
	t_node	*nodei;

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
