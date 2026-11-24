/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 08:00:58 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/24 15:48:00 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define  PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include "utils.h"
# include "ft_printf/ft_printf.h"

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
void	sa(t_stack *stackA);
void	sb(t_stack *stackB);
void	ss(t_stack *stackA, t_stack *stackB);
// =========== PUSH OPERATORS =========== //
void	pa(t_stack *stackB, t_stack *stackA);
void	pb(t_stack *stackA, t_stack *stackB);
// =========== ROTATION OPERATORS =========== //
void	ra(t_stack	*stackA);
void	rb(t_stack	*stackB);
void	rr(t_stack *stackA, t_stack *stackB);
// =========== REVERSE ROTATION OPERATORS =========== //
void	rra(t_stack	*stackA);
void	rrb(t_stack	*stackA);
void	rrr(t_stack *stackA, t_stack *stackB);

// =========== Parsing Functions =========== //
char	**ft_split(char const *s, char c);
t_stack	*create_stack(t_stack *stackA, int number);
t_stack	*parsing(char *argv, t_stack *stackA);
char	*ft_substr(char const *s, unsigned int start, size_t len);
int		is_duplicated(t_stack *stackA);
int		is_sorted(t_stack *stack);

#endif
