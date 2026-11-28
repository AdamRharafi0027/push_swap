/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 08:00:58 by arharafi          #+#    #+#             */
/*   Updated: 2026/11/28 15:02:39 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define  PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include "utils.h"
# include "ft_printf/ft_printf.h"
#include "operations.h"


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

// =========== Srting Algos Functions =========== //
void	buble_sort(t_stack *stack_a, t_stack *stack_b);
// =========== Free Stack Functions =========== //
void	free_stack(t_stack **stack);
// =========== Parsing Functions =========== //
char	**ft_split(char const *s, char c);
t_stack	*create_stack(t_stack *stack_a, int number);
int	parsing(char *argv, t_stack *stack_a, int *fail_flag, char **splited_args);
char	*ft_substr(char const *s, unsigned int start, size_t len);
int		is_duplicated(t_stack *stack_a);
int		is_sorted(t_stack *stack);

#endif
