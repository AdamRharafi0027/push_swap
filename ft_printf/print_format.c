/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_format.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 08:59:33 by majnaou           #+#    #+#             */
/*   Updated: 2026/12/03 10:39:53 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_format(char format, va_list ap, int fd)
{
	if (format == 'c')
		return (print_char(va_arg(ap, int), fd));
	else if (format == 's')
		return (print_str(va_arg(ap, char *), fd));
	else if (format == 'd' || format == 'i')
		return (print_digit(va_arg(ap, int), 10, DECIMAL_BASE, fd));
	else if (format == 'x')
		return (print_digit(va_arg(ap, unsigned int), 16, HEXA_LOWER, fd));
	else if (format == 'f')
		return (print_float(va_arg(ap, double), fd));
	else if (format == 'u')
		return (print_unsigned(va_arg(ap, unsigned int), 10, DECIMAL_BASE, fd));
	else if (format == 'p')
		return (print_void(va_arg(ap, void *), 16, HEXA_LOWER, fd));
	else if (format == '%')
		return (print_char('%', fd));
	else if (format == '\0')
		return (-1);
	else
	{
		if (write(fd, "%", 1) == -1 || print_char(format, fd) == -1)
			return (-1);
		return (2);
	}
}
