/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper_functions.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: majnaou <majnaou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 07:30:00 by majnaou           #+#    #+#             */
/*   Updated: 2026/11/13 16:53:10 by majnaou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_char(char c, int fd)
{
	return (write(fd, &c, 1));
}

int	print_str(char *s, int fd)
{
	int	count;
	int	check;

	if (!s)
		return (print_null("(null)", fd));
	count = 0;
	while (s[count])
	{
		check = write(fd, &s[count], 1);
		if (check != 1)
			return (-1);
		count++;
	}
	return (count);
}

int	print_digit(long digit, int base, char *b, int fd)
{
	int	count;
	int	check;

	if (digit < 0)
	{
		if (write(fd, "-", 1) != 1)
			return (-1);
		check = print_digit(-digit, base, b, fd);
		if (check == -1)
			return (-1);
		return (check + 1);
	}
	else if (digit < base)
		return (print_char(b[digit], fd));
	else
	{
		count = print_digit(digit / base, base, b, fd);
		if (count == -1)
			return (-1);
		check = print_char(b[digit % base], fd);
		if (check != 1)
			return (-1);
		return (count + check);
	}
}

int	print_void(void *n, unsigned long base, char *b, int fd)
{
	unsigned long	digit;
	int				count;
	int				check;

	if (!n)
		return (print_null("(nil)", fd));
	digit = (unsigned long)n;
	if (digit < base)
	{
		if (print_null("0x", fd) == -1)
			return (-1);
		if (print_char(b[digit], fd) != 1)
			return (-1);
		return (3);
	}
	else
	{
		count = print_void((void *)(digit / base), base, b, fd);
		if (count == -1)
			return (-1);
		check = print_char(b[digit % base], fd);
		if (check != 1)
			return (-1);
		return (count + check);
	}
}

int	print_unsigned(unsigned int digit, unsigned int base, char *b, int fd)
{
	int	count;
	int	check;

	if (digit < base)
		return (print_char(b[digit], fd));
	else
	{
		count = print_unsigned(digit / base, base, b, fd);
		if (count == -1)
			return (-1);
		check = print_char(b[digit % base], fd);
		if (check != 1)
			return (-1);
		return (count + check);
	}
}
