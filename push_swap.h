/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 08:00:58 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/09 13:39:09 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <limits.h>
# include "utils.h"
# include "ft_printf/ft_printf.h"

typedef struct s_node
{
	int				num;
	int				index;
	struct s_node	*next;
}					t_node;

typedef struct s_operations_count
{
	int	sa;
	int	sb;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rra;
	int	rrb;
}		t_operations_count;

typedef struct s_stack
{
	t_node				*top;
	int					size;
	t_operations_count	op_count;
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
// =========== Srting Algos Functions =========== //
// ===== Simple :
void	selection_sort(t_stack *stack_a, t_stack *stack_b);
// ===== Medium :
void	radix_algorithm(t_stack *stack_a, t_stack *stack_b);
// ===== Complex :
void	chunk_based(t_stack *stack_a, t_stack *stack_b);
// =========== Free Functions =========== //
void	free_stack(t_stack **stack);
// =========== Parsing Functions =========== //
char	**ft_split(char const *s, char c);
t_stack	*create_stack(t_stack *stack_a, int number);
int		parsing(char *argv, t_stack *stack_a,
			int *fail_flag, char **splited_args);
char	*ft_substr(char const *s, unsigned int start, size_t len);
int		is_duplicated(t_stack *stack_a);
// =========== Disorder Functions =========== //
float	disorder_check(t_stack *stack_a);
char	*disorder_send(t_stack *stack_a, t_stack *stack_b);
// =========== ARGS Checker Function =========== //
void	args_checker(t_stack *stack_a, t_stack *stack_b, char **splited_args,
			int *is_bench);
// =========== Algo Router Function =========== //
void	algo_router(char *flag, t_stack *stack_a, t_stack *stack_b);
// =========== Helper Function =========== //
int		ft_strcmp(const char *s1, const char *s2);
void	set_index(t_stack *stack_a);
size_t	ft_strlcat(char *dst, const char *src, size_t size);
char	*ft_strcpy(char *s1, char *s2);
// =========== Benchmark Function =========== //
void	benchmark(float disorder_num, char *strategy,
			t_stack *stack_a, t_stack *stack_b);
// =========== Handle Stack Functions =========== //
t_stack	*initilize_a(void);
t_stack	*initilize_b(t_stack *stack_a);
// ======== hard code functions ======
char	*hard_code_sort(t_stack *stack_a, t_stack *stack_b);
void	sort_three(t_stack *stack_a);
void	sort_five(t_stack *stack_a, t_stack *stack_b);
#endif
