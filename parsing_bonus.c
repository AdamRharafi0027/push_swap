/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 20:32:00 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/04 20:53:38 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	is_duplicated_bonus(t_stack *stack_a)
{
	t_node	*node;
	t_node	*current;

	if (!stack_a)
		return (0);
	node = stack_a->top;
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

static void	helper_atoi_checker_bonus(long number, size_t to_atoi_len,
	char *to_atoi, int *fail_flag)
{
	if (number == 0)
	{
		if (to_atoi_len == 1)
		{
			if (ft_isdigit_bonus(to_atoi[0]))
				return ;
			*fail_flag = 1;
			return ;
		}
		*fail_flag = 1;
		return ;
	}
	if (number > INT_MAX || number < INT_MIN)
	{
		*fail_flag = 1;
		return ;
	}
}

static int	ft_atoi_checker_bonus(char *to_atoi, int *fail_flag)
{
	long	number;
	size_t	to_atoi_len;

	if (!to_atoi || !*to_atoi)
	{
		*fail_flag = 1;
		return (0);
	}
	to_atoi_len = ft_strlen_bonus(to_atoi);
	number = ft_atoi_bonus(to_atoi);
	helper_atoi_checker_bonus(number, to_atoi_len, to_atoi, fail_flag);
	if (*fail_flag == 1)
		return (0);
	return (1);
}

int	parsing_bonus(char *argv, t_stack *stack_a, int *fail_flag)
{
	if (ft_atoi_checker_bonus(argv, fail_flag) == 1)
	{
		if (!create_stack_bonus(stack_a, (int)ft_atoi_bonus(argv)))
			*fail_flag = 1;
	}
	return (0);
}
