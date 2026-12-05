/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 20:28:51 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/05 08:50:54 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

#include <limits.h>
#include <stddef.h>
#include <stdlib.h>
#include "ft_printf/ft_printf.h"

# define BUFFER_SIZE 1

typedef struct s_node
{
	int				num;
	int				index;
	struct s_node	*next;
}					t_node;
typedef struct s_stack
{
	t_node				*top;
	int					size;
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
// ===== Bonus parsing Functions ======= //
int		parsing_bonus(char *argv, t_stack *stack_a, int *fail_flag);
// ===== Bonus Helper Functions ======= //
size_t	ft_strlen_bonus(const char *s);
int		ft_isdigit_bonus(int c);
long	ft_atoi_bonus(const char *str);
int		ft_isalpha_bonus(int c);
char	*ft_strchr_bonus(const char *s, int c);
int		is_duplicated_bonus(t_stack *stack_a);
float	disorder_check_bonus(t_stack *stack_a);
char	*ft_strjoin(const char *s1, const char *s2);
int		ft_strcmp(const char *s1, const char *s2);
// ===== Bonus Get Operator Function ======= //
char	*get_next_operatore_bonus(int fd);
// ===== Bonus free stack Function ======= //
void	free_stack_bonus(t_stack **stack);
// ===== Bonus handle stack Functions ======= //
t_stack	*initilize_b_bonus(t_stack *stack_a);
t_stack	*initilize_a_bonus(void);
t_stack	*create_stack_bonus(t_stack *stack_a, int number);
#endif
