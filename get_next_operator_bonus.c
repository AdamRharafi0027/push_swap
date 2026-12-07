/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_operator_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 06:38:54 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/07 06:38:56 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_operator_bonus.h"

void	free_list_bonus(t_op *top)
{
	t_op	*corrent;

	while (top)
	{
		corrent = top->next;
		free(top->op);
		free(top);
		top = corrent;
	}
}

void	ft_lstadd_back_bonus(t_op **top, t_op *new)
{
	t_op	*current;

	if (!top || !new)
		return ;
	if (!(*top))
		*top = new;
	else
	{
		current = *top;
		while (current->next)
			current = current->next;
		current->next = new;
	}
}

int	check_operator_bonus(char *op)
{
	int	len;

	len = ft_strlen(op);
	if (has_newline(op))
	{
		op[len - 1] = '\0';
		len = len - 1;
	}
	if (len == 2 && (!ft_strcmp("sa", op) || !ft_strcmp("sb", op)
			|| !ft_strcmp("ss", op) || !ft_strcmp("pa", op)
			|| !ft_strcmp("pb", op) || !ft_strcmp("ra", op)
			|| !ft_strcmp("rb", op) || !ft_strcmp("rr", op)))
		return (0);
	else if (len == 3 && ((!ft_strcmp("rra", op))
			|| !ft_strcmp("rrb", op) || !ft_strcmp("rrr", op)))
		return (0);
	else
		return (1);
}

void	execute_operator(t_stack *stack_a, t_stack *stack_b, char *top)
{
	if (!ft_strcmp(top, "sa"))
		sa(stack_a);
	else if (!ft_strcmp(top, "sb"))
		sb(stack_b);
	else if (!ft_strcmp(top, "ss"))
		ss(stack_a, stack_b);
	else if (!ft_strcmp(top, "pa"))
		pa(stack_b, stack_a);
	else if (!ft_strcmp(top, "pb"))
		pb(stack_a, stack_b);
	else if (!ft_strcmp(top, "ra"))
		ra(stack_a);
	else if (!ft_strcmp(top, "rb"))
		rb(stack_b);
	else if (!ft_strcmp(top, "rr"))
		rr(stack_a, stack_b);
	else if (!ft_strcmp(top, "rra"))
		rra(stack_a);
	else if (!ft_strcmp(top, "rrb"))
		rrb(stack_b);
	else if (!ft_strcmp(top, "rrr"))
		rrr(stack_a, stack_b);
}

void	sort_with_operators_bonus(t_stack *stack_a, t_stack *stack_b, t_op *top)
{
	while (top)
	{
		execute_operator(stack_a, stack_b, top->op);
		top = top->next;
	}
}
