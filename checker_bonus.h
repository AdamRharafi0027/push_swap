/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 20:28:51 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/04 20:53:50 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

#include <limits.h>
#include <stddef.h>
#include "ft_printf/ft_printf.h"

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

// ===== Bonus parsing Functions ======= //
int	parsing_bonus(char *argv, t_stack *stack_a, int *fail_flag);
// ===== Bonus Helper Functions ======= //
size_t	ft_strlen_bonus(const char *s);
int		ft_isdigit_bonus(int c);
long	ft_atoi_bonus(const char *str);
int		ft_isalpha_bonus(int c);
char	*ft_strchr_bonus(const char *s, int c);
// ===== Bonus free stack Function ======= //
void	free_stack_bonus(t_stack **stack);
// ===== Bonus handle stack Functions ======= //
t_stack	*initilize_b_bonus(t_stack *stack_a);
t_stack	*initilize_a_bonus(void);
t_stack	*create_stack_bonus(t_stack *stack_a, int number);
#endif
