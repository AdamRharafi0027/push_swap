/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 10:15:37 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/11 10:34:43 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static long	number_length(long num, char *to_atoi)
{
	long	count;
	int		i;

	count = 0;
	i = 0;
	if ((to_atoi && to_atoi[0] == '+'))
		count++;
	while (to_atoi[i] == '0')
	{
		i++;
		count++;
	}
	if (num < 0)
	{
		count++;
		num = -num;
	}
	if (num == 0)
		return (1);
	while (num != 0)
	{
		count++;
		num /= 10;
	}
	return (count);
}

static void	helper_atoi_checker(long number, size_t to_atoi_len,
	char *to_atoi, int *fail_flag)
{
	if (number == 0)
	{
		if (to_atoi_len == 1 || to_atoi_len == 2)
		{
			if (ft_isdigit(to_atoi[0])
				|| (to_atoi[0] == '+' && to_atoi[1] == '0'))
				return ;
			*fail_flag = 1;
			return ;
		}
		*fail_flag = 1;
		return ;
	}
	if (number_length(number, to_atoi) < (long)to_atoi_len)
	{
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
	to_atoi_len = ft_strlen(to_atoi);
	number = ft_atoi(to_atoi);
	helper_atoi_checker(number, to_atoi_len, to_atoi, fail_flag);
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
		if (!create_stack(stack_a, (int)ft_atoi(splited_args[i])))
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
		if (!create_stack(stack_a, (int)ft_atoi(argv)))
		{
			*fail_flag = 1;
			return (1);
		}
	}
	return (0);
}
