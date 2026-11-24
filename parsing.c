/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 10:15:37 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/24 11:58:32 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int is_duplicated(t_stack *stackA)
{
	t_node	*node;
	t_node	*current;

	if (!stackA)
		return (0);
	node = stackA->top;
	while (node)
	{
		current = node->next;
		while (current)
		{
			if (node->num == current->num)
				return (1);
			current = current->next;
		}
		node = node->next;
	}
	return (0);
}
// static int is_duplicated(t_stack *stackA)
// {
//     t_node  *node;
//     t_node  *current;

//     if (!stackA)
//         return (0);

//     node = stackA->top;
//     while (node)
//     {
//         current = node->next;
//         while (current)
//         {
//             if (node->num == current->num)
//                 return (1);
//             current = current->next;
//         }
//         node = node->next;
//     }
//     return (0);
// }

static int	ft_atoi_checker(char *to_atoi)
{
	long	number;
	size_t	to_atoi_len;

	if (!to_atoi || !*to_atoi)
		return 0;
	to_atoi_len = ft_strlen(to_atoi);
	number = ft_atoi(to_atoi);
	if (number == 0)
	{
		if (to_atoi_len <= (size_t)number)
			return (1);
		else if (to_atoi_len == 1)
		{
			if (ft_isdigit(to_atoi[0]))
				return (1);
			return (0);
		}
		return (0);
	}
	if (number > INT_MAX || number < INT_MIN)
		return	(0);
	if (number * 1 == number)
		return (1);
	else return (0);
}

t_stack	*parsing(char *argv, t_stack *stackA)
{
	size_t	i;
	char	**splited_args;

	if (ft_strchr(argv, ' ')) // if the arg contain spaces
	{
		splited_args = ft_split(argv, ' ');
		i = 0;
		while (splited_args[i])
		{
			if (ft_atoi_checker(splited_args[i]))
				create_stack(stackA, (int)ft_atoi(splited_args[i]));
			i++;
		}
	}
	else if (ft_atoi_checker(argv) == 1)
	{
		create_stack(stackA, (int)ft_atoi(argv));
	}
	return (stackA);
}
