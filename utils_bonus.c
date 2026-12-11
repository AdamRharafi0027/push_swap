/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 09:25:17 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/11 19:21:24 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_operator_bonus.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

static void	max_check(int *sign, long result, int *fail_flag)
{
	if (*sign == -1)
	{
		if (result > 2147483648)
		{
			*fail_flag = 1;
			return ;
		}
	}
	else if (result > INT_MAX)
	{
		*fail_flag = 1;
		return ;
	}
}

static long	ft_atoi_loop(const char *str, size_t i, int *sign,
		int *fail_flag)
{
	long	result;

	result = 0;
	while (str[i])
	{
		if (str[i] >= '0' && str[i] <= '9')
		{
			result = result * 10 + (str[i] - '0');
			max_check(sign, result, fail_flag);
			if (*fail_flag == 1)
				return (0);
			i++;
		}
		else
		{
			*fail_flag = 1;
			return (0);
		}
	}
	return (result);
}

long	ft_atoi(const char *str, int *fail_flag)
{
	size_t	i;
	long	result;
	int		sign;

	i = 0;
	sign = 1;
	result = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	if (!ft_strcmp("+", str) || !ft_strcmp("-", str))
	{
		*fail_flag = 1;
		return (0);
	}
	result = ft_atoi_loop(str, i, &sign, fail_flag);
	if (*fail_flag == 1)
		return (0);
	return (result * sign);
}

char	*ft_strchr(const char *s, int c)
{
	size_t	i;

	i = 0;
	while (i < ft_strlen(s) + 1)
	{
		if ((unsigned char)s[i] == (unsigned char)c)
			return ((char *)&s[i]);
		i++;
	}
	return (NULL);
}
