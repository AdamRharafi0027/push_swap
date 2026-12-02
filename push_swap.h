/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 08:00:58 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/02 11:43:34 by arharafi         ###   ########.fr       */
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
void	sa(t_stack *stack_a, int *is_bench);
void	sb(t_stack *stack_b, int *is_bench);
void	ss(t_stack *stack_a, t_stack *stack_b, int *is_bench);
// =========== PUSH OPERATORS =========== //
void	pa(t_stack *stack_b, t_stack *stack_a, int *is_bench);
void	pb(t_stack *stack_a, t_stack *stack_b, int *is_bench);
// =========== ROTATION OPERATORS =========== //
void	ra(t_stack	*stack_a, int *is_bench);
void	rb(t_stack	*stack_b, int *is_bench);
void	rr(t_stack *stack_a, t_stack *stack_b, int *is_bench);
// =========== REVERSE ROTATION OPERATORS =========== //
void	rra(t_stack	*stack_a, int *is_bench);
void	rrb(t_stack	*stack_a, int *is_bench);
void	rrr(t_stack *stack_a, t_stack *stack_b, int *is_bench);

// =========== Srting Algos Functions =========== //
// ===== Simple :
int		selection_sort(t_stack *stack_a, t_stack *stack_b, int *is_bench);
// ===== Medium :
int		radix_algorithm(t_stack *stack_a, t_stack *stack_b, int *is_bench);
// ===== Complex :
int		chunk_based(t_stack *stack_a, t_stack *stack_b, int *is_bench);
// =========== Free Functions =========== //
void	free_stack(t_stack **stack);
// =========== Parsing Functions =========== //
char	**ft_split(char const *s, char c);
t_stack	*create_stack(t_stack *stack_a, int number);
int		parsing(char *argv, t_stack *stack_a, int *fail_flag, char **splited_args);
char	*ft_substr(char const *s, unsigned int start, size_t len);
int		is_duplicated(t_stack *stack_a);
int		is_sorted(t_stack *stack_a);
// =========== Disorder Functions =========== //
float	disorder_check(t_stack *stack_a);
char	*disorder_send(t_stack *stack_a, t_stack *stack_b, int *is_bench);
// =========== ARGS Checker Function =========== //
void	args_checker(t_stack *stack_a, t_stack *stack_b, char **splited_args);
// =========== Algo Router Function =========== //
int	algo_router(char *flag,t_stack *stack_a, t_stack *stack_b, int *is_bench);
// =========== Helper Function =========== //
int		ft_strcmp(const char *s1, const char *s2);
void	set_index(t_stack *stack_a);
int		ft_sqrt(int nb);
size_t	ft_strlcat(char *dst, const char *src, size_t size);
// =========== Benchmark Function =========== //
void	benchmark(float disorder_num, char *strategy,
			t_stack *stack_a, t_stack *stack_b);

#endif
