/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 08:06:19 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/21 10:15:54 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_node	*create_node(int number)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->num = number;
	node->next = NULL;
}

void	ft_lstadd_back(t_node **lst, t_node *new)
{
	t_node	*current;

	if (lst == NULL || new == NULL)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	current = *lst;
	while (current->next != NULL)
	{
		current->next = new;
		return ;
	}
	current = current->next;
}

static t_stack	*create_stack(t_stack *stackA, int number)
{
	t_node	*node;

	if (!stackA)
		return (NULL);
	node = create_node(number);
	if (!node)
		return (NULL);
	ft_lstadd_back(&stackA->top, node);
	return (stackA);
}

int	main(int argc, char **argv)
{
	int		i;
	long	number;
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
		number = ft_atoi(argv[i]);
		if (check_valid_nums(number, argv[i]))
			create_stack(stackA, (int)number);
		i++;
	}
}
