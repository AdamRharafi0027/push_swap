/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 10:15:37 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/24 10:33:41 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int is_duplicated(t_stack *stackA, int stackSize)
{
	int		i;
	t_node	*node;
	t_node	*current;

	i = 0;
	node = stackA->top;
	while (stackSize)
	{
		current = node->num;
		while ()
		{

		}
		stackSize--;
	}

}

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
	// else {
	// 	create_stack(stackA, 4);
	// }
	return (stackA);
}
