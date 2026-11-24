/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 08:06:19 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/24 12:01:29 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_node	*create_node(int number, t_stack *stackA)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->num = number;
	node->next = NULL;
	stackA->size++;
	return (node);
}

void	ft_lstadd_back(t_stack *stack, t_node *new)
{
	t_node	*current;

	if (!stack || !new)
		return ;
	if (!stack->top)
		stack->top = new;
	else
	{
		current = stack->top;
		while (current->next)
			current = current->next;
		current->next = new;
	}
}

t_stack	*create_stack(t_stack *stackA, int number)
{
	t_node	*node;

	if (!stackA)
		return (NULL);
	node = create_node(number, stackA);
	if (!node)
		return (NULL);
	ft_lstadd_back(stackA, node);
	return (stackA);
}

int	main(int argc, char **argv)
{
	int		i;
	t_stack	*stackA;

	if (argc < 2)
		return(1);
	stackA = malloc(sizeof(stackA));
	if (!stackA)
		return (1);
	stackA->top = NULL;
	i = 1;
	while (i < argc)
	{
		parsing(argv[i], stackA);
		i++;
	}
	t_node	*current;

	if (is_duplicated(stackA))
	{
		printf("ERROR\n");
		return (1);
	}
	current = stackA->top;
	printf("stack size: %d\n", stackA->size);
	while (current)
	{
		ft_printf("%d\n", current->num);
		current = current->next;
	}
	return (0);
}
