/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_parsing_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 10:51:21 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/05 11:10:57 by arharafi         ###   ########.fr       */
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

static void	helper_atoi_checker(long number, size_t to_atoi_len,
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

static int	ft_atoi_checker(char *to_atoi, int *fail_flag)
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
	helper_atoi_checker(number, to_atoi_len, to_atoi, fail_flag);
	if (*fail_flag == 1)
		return (0);
	return (1);
}

static void	is_contain_space(char *argv, char **splited_args,
	int *fail_flag, t_stack *stack_a)
{
	size_t	i;

	splited_args = ft_split_bonus(argv, ' ');
	if (!splited_args || !*splited_args)
	{
		*fail_flag = 1;
		free(splited_args);
		return ;
	}
	i = 0;
	while (splited_args[i] && *fail_flag == 0)
	{
		if (!ft_atoi_checker(splited_args[i], fail_flag))
			break ;
		if (!create_stack_bonus(stack_a, (int)ft_atoi_bonus(splited_args[i])))
			*fail_flag = 1;
		i++;
	}
	i = 0;
	while (splited_args[i])
		free(splited_args[i++]);
	free(splited_args);
}

int	checker_parsing(char *argv, t_stack *stack_a, int *fail_flag, char **splited_args)
{
	if (ft_strchr_bonus(argv, ' '))
	{
		is_contain_space(argv, splited_args, fail_flag, stack_a);
		if (*fail_flag == 1)
			return (1);
	}
	else if (ft_atoi_checker(argv, fail_flag) == 1)
	{
		if (!create_stack_bonus(stack_a, (int)ft_atoi_bonus(argv)))
			*fail_flag = 1;
	}
	return (0);
}
