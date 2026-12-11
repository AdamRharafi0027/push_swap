/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 10:38:43 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/05 20:49:05 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>
# include "ft_printf/ft_printf.h"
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

typedef struct s_operators
{
	char	*op;
}		t_operators;

// =========== SWAP OPERATORS =========== //
void	sa_bonus(t_stack *stack_a);
void	sb_bonus(t_stack *stack_b);
void	ss_bonus(t_stack *stack_a, t_stack *stack_b);
// =========== PUSH OPERATORS =========== //
void	pa_bonus(t_stack *stack_b, t_stack *stack_a);
void	pb_bonus(t_stack *stack_a, t_stack *stack_b);
// =========== ROTATION OPERATORS =========== //
void	ra_bonus(t_stack	*stack_a);
void	rb_bonus(t_stack	*stack_b);
void	rr_bonus(t_stack *stack_a, t_stack *stack_b);
// =========== REVERSE ROTATION OPERATORS =========== //
void	rra_bonus(t_stack	*stack_a);
void	rrb_bonus(t_stack	*stack_a);
void	rrr_bonus(t_stack *stack_a, t_stack *stack_b);
// =========== Utils & Helper Bonus Functions =========== //
size_t	ft_strlen_bonus(const char *s);
int		ft_isdigit_bonus(int c);
long	ft_atoi_bonus(const char *str);
int		ft_isalpha_bonus(int c);
char	*ft_strchr_bonus(const char *s, int c);
char	*ft_substr_bonus(char const *s, unsigned int start, size_t len);
void	args_checker_bonus(t_stack *stack_a, t_stack *stack_b, char **splited_args);
float	disorder_check_bonus(t_stack *stack_a);
int		ft_strncmp_bonus(const char *s1, const char *s2, size_t n);
// =========== Parsing & Parsing Helper Functions =========== //
int		checker_parsing(char *argv, t_stack *stack_a, int *fail_flag, char **splited_args);
char	**ft_split_bonus(char const *s, char c);
int		is_duplicated_bonus(t_stack *stack_a);
// =========== Handle Stack Functions =========== //
t_stack	*initilize_a_bonus(void);
t_stack	*initilize_b_bonus(t_stack *stack_a);
t_stack	*create_stack_bonus(t_stack *stack_a, int number);
// =========== Free Stack Function =========== //
void	free_stack_bonus(t_stack **stack);
// =========== Get Next Operator Functions =========== //
char	*get_next_op_bonus(int fd);
size_t	ft_strlen(const char *s);
char	*ft_strchr(const char *s, int c);
char	*ft_strjoin(const char *s1, const char *s2);


# endif
