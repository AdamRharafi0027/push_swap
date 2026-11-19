/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 08:28:14 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/19 20:37:08 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef OPERATIONS_H
# define OPERATIONS_H

#include <unistd.h>
#include <stdlib.h>
#include "ft_printf/ft_printf.h"

typedef	struct	s_node
{
	int				node;
	struct s_node	*next;
}					t_node;

typedef	struct
{
	t_node	*top;
	int				size;
}					t_stack;

// =========== SWAP OPERATORS =========== //
void	sa(t_stack *stackA);
void	sb(t_stack *stackB);
void	ss(t_stack *stackA, t_stack *stackB);
// =========== PUSH OPERATORS =========== //
void	pa(t_stack *stackB, t_stack *stackA);
void	pb(t_stack *stackA, t_stack *stackB);
// =========== ROTATION OPERATORS =========== //

#endif
