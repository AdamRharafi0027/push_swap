/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 08:00:58 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/24 11:58:41 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define  PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include "operations.h"
# include "utils.h"
# include "ft_printf/ft_printf.h"


// =========== Parsing Functions =========== //
char	**ft_split(char const *s, char c);
t_stack	*create_stack(t_stack *stackA, int number);
t_stack	*parsing(char *argv, t_stack *stackA);
char	*ft_substr(char const *s, unsigned int start, size_t len);
int		is_duplicated(t_stack *stackA);

#endif
