/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_float.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: majnaou <majnaou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 08:59:33 by majnaou           #+#    #+#             */
/*   Updated: 2026/11/13 10:30:59 by majnaou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_float(double n, int fd)
{
	int	integer;
	int	decimal;
	int	count;

	integer = (int)n;
	decimal = (int)((n - integer) * 100);
	count = print_digit(integer, 10, DECIMAL_BASE, fd);
	count += write(fd, ".", 1);
	if (decimal < 10)
		count += write(fd, "0", 1);
	count += print_digit(decimal, 10, DECIMAL_BASE, fd);
	return (count);
}
