/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 10:15:37 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/28 15:13:39 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// static void free_splited(char **splited_text, int i)
// {

// 	while (--i >= 0)
// 		free(splited_text[i]);
// 	free(*splited_text);
// }

int is_duplicated(t_stack *stack_a)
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

static int	ft_atoi_checker(char *to_atoi, int *fail_flag)
{
	long	number;
	size_t	to_atoi_len;

	if (!to_atoi || !*to_atoi)
	{
		*fail_flag = 1;
		return 0;
	}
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
			*fail_flag = 1;
			return (0);
		}
		*fail_flag = 1;
		return (0);
	}
	if (number > INT_MAX || number < INT_MIN)
	{
		*fail_flag = 1;
		return	(0);
	}
	if (number * 1 == number)
		return (1);
	else
	{
		*fail_flag = 1;
		return (0);
	};
}

int	parsing(char *argv, t_stack *stack_a, int *fail_flag, char **splited_args)
{
	size_t	i;

	if (ft_strchr(argv, ' '))
	{
		splited_args = ft_split(argv, ' ');
		i = 0;
		while (splited_args[i])
		{
			if (ft_atoi_checker(splited_args[i], fail_flag))
			{
				create_stack(stack_a, (int)ft_atoi(splited_args[i]));
				free(splited_args[i]);
				ft_printf(2, "freeing the args\n");
			}
			else
			{
				free(splited_args);
				ft_printf(2, "parsing.c ERROR line 100\n");
				return (1);
			}
			i++;
		}
	}
	else if (ft_atoi_checker(argv, fail_flag) == 1)
		create_stack(stack_a, (int)ft_atoi(argv));
	return (1);
}
