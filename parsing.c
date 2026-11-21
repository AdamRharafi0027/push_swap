/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 10:15:37 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/21 11:58:06 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_duplicated(char *argv)
{
	int		i;
	int		j;
	size_t	argv_len;

	i = 0;
	argv_len = ft_strlen(argv); // size
	while (--argv_len >= 0)
	{
		j = i;
		while (argv[j] && argv[i] != argv[j])
			j++;
		if (argv[i] == argv[j])
			return (1);
	}
	return (0);
}

int	check_splited(argv)
{
	char **split_res;
	split_res = ft_split(argv, ' ');
	
}

static int check_num(char *argv)
{
	long	number;

	number = 0;
	if (ft_strlen(argv) > 1)
	{
		number = ft_atoi(number);
		if (check_splited(argv))
		// the legnth are more than 1 so it's a string
		if (ft_strlen(argv) > number || is_duplicated(argv)) // len > number
			return (0);
	}
	else {
		if (argv[0] == '-' || argv[0] == '+')
			return (0);
		if (ft_isalpha(argv[0]) || ft_is_space(argv[0])) // if it's char or withspace
			return (0);
		else
			return (1);
	}
	return (1);
}


int	check_valid_nums(long number, char *argv)
{
	if (number > INT_MAX || number < INT_MIN)
		return (0);
	else if (!check_num(argv))
		return (0);
	else
		return (1);
}
