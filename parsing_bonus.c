/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 10:15:37 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/11 19:21:57 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_operator_bonus.h"

static int	ft_atoi_checker(char *to_atoi, int *fail_flag)
{
	if (!to_atoi || !*to_atoi)
	{
		*fail_flag = 1;
		return (0);
	}
	ft_atoi(to_atoi, fail_flag);
	if (*fail_flag == 1)
		return (0);
	return (1);
}

static void	is_contain_space(char *argv, char **splited_args,
	int *fail_flag, t_stack *stack_a)
{
	size_t	i;

	splited_args = ft_split(argv, ' ');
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
		if (!create_stack(stack_a, (int)ft_atoi(splited_args[i], fail_flag)))
			*fail_flag = 1;
		i++;
	}
	i = 0;
	while (splited_args[i])
		free(splited_args[i++]);
	free(splited_args);
}

int	parsing(char *argv, t_stack *stack_a, int *fail_flag, char **splited_args)
{
	if (ft_strchr(argv, ' '))
	{
		is_contain_space(argv, splited_args, fail_flag, stack_a);
		if (*fail_flag == 1)
			return (1);
	}
	else if (ft_atoi_checker(argv, fail_flag) == 1)
	{
		if (!create_stack(stack_a, (int)ft_atoi(argv, fail_flag)))
		{
			*fail_flag = 1;
			return (1);
		}
	}
	return (0);
}
