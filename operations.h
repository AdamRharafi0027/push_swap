/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 08:28:14 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/27 09:41:38 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef OPERATIONS_H
# define OPERATIONS_H

#include "push_swap.h"

typedef struct s_node
{
	int				num;
	struct s_node	*next;
}					t_node;

typedef struct s_stack
{
	t_node			*top;
	int				size;
}					t_stack;

// =========== SWAP OPERATORS =========== //
void	sa(t_stack *stack_a);
void	sb(t_stack *stack_b);
void	ss(t_stack *stack_a, t_stack *stack_b);
// =========== PUSH OPERATORS =========== //
void	pa(t_stack *stack_b, t_stack *stack_a);
void	pb(t_stack *stack_a, t_stack *stack_b);
// =========== ROTATION OPERATORS =========== //
void	ra(t_stack	*stack_a);
void	rb(t_stack	*stack_b);
void	rr(t_stack *stack_a, t_stack *stack_b);
// =========== REVERSE ROTATION OPERATORS =========== //
void	rra(t_stack	*stack_a);
void	rrb(t_stack	*stack_a);
void	rrr(t_stack *stack_a, t_stack *stack_b);
#endif
