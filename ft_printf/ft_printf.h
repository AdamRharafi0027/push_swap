/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: majnaou <majnaou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 08:55:46 by majnaou           #+#    #+#             */
/*   Updated: 2026/11/13 16:51:15 by majnaou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

# define DECIMAL_BASE "0123456789"
# define HEXA_LOWER "0123456789abcdef"
# define HEXA_UPEER "0123456789ABCDEF"

int	print_null(char *s, int fd);
int	ft_printf(int fd, const char *format, ...);
int	print_format(char c, va_list ap, int fd);
int	print_char(char c, int fd);
int	print_str(char *s, int fd);
int	print_digit(long digit, int base, char *b, int fd);
int	print_void(void *n, unsigned long base, char *b, int fd);
int	print_unsigned(unsigned int digit, unsigned int base, char *b, int fd);

#endif
