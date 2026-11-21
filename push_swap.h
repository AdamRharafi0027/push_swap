/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 08:00:58 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/21 11:52:52 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define  PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include "operations.h"
# include "ft_printf/ft_printf.h"

// =========== Utils Functions =========== //
long	ft_atoi(const char *str);
size_t	ft_strlen(const char *s);
int		ft_isalpha(int c);
int		ft_is_space(int c);
// =========== Parsing Functions =========== //
int		check_valid_nums(long number, char *argv);
char	**ft_split(char const *s, char c);
#endif
