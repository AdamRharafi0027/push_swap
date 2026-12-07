/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_operator_bonus.h                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 06:39:23 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/07 15:59:25 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_OPERATOR_BONUS_H
# define GET_NEXT_OPERATOR_BONUS_H

# define BUFFER_SIZE 2

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include "ft_printf/ft_printf.h"

typedef struct s_op
{
	struct s_op	*next;
	char		*op;
}				t_op;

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

// ========= checker functions =====
void	sort_with_operators_bonus(t_stack *stack_a, t_stack *stack_b,
			t_op *top);
t_op	*get_next_operator_bonus(t_stack *stack_a, t_stack *stack_b);
void	free_list_bonus(t_op *top);
void	execute_operator(t_stack *stack_a, t_stack *stack_b, char *top);
void	ft_lstadd_back_bonus(t_op **top, t_op *new);
int		check_operator_bonus(char *op);
t_op	*create_node_bonus(char *op);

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
// =========== Free Functions =========== //
void	free_stack(t_stack **stack);
// =========== Parsing Functions =========== //
int		is_duplicated(t_stack *stack_a);
char	**ft_split(char const *s, char c);
t_stack	*create_stack(t_stack *stack_a, int number);
int		parsing(char *argv, t_stack *stack_a,
			int *fail_flag, char **splited_args);
char	*ft_substr(char const *s, unsigned int start, size_t len);
int		is_duplicated(t_stack *stack_a);
int		is_sorted(t_stack *stack_a);
// =========== Disorder Functions =========== //
float	disorder_check(t_stack *stack_a);
char	*disorder_send(t_stack *stack_a, t_stack *stack_b);

// =========== Helper Function =========== //
int		ft_strcmp(const char *s1, const char *s2);
// =========== Handle Stack Functions =========== //
t_stack	*initilize_a(void);
t_stack	*initilize_b(t_stack *stack_a);
//============ get_next_line_finctions ============= //

int		has_newline(char *stash);
int		ft_strlen1(char *str);
char	*get_next_line(int fd);
char	*extract_line(char *stash);
char	*extract_reminder(char *stash);
char	*ft_strjoin(char *s1, char *s2);
char	*ft_strdup(char *str);

// =========== utils functions ======== //
long	ft_atoi(const char *str);
size_t	ft_strlen(const char *s);
int		ft_isalpha(int c);
int		ft_isdigit(int c);
char	*ft_strchr(const char *s, int c);

#endif
