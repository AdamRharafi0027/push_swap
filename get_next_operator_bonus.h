/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_operator_bonus.h                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 06:39:23 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/07 06:49:53 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_OPERATOR_BONUS_H
# define GET_NEXT_OPERATOR_BONUS_H

# include "get_next_line_bonus.h"
# include "push_swap.h"

typedef struct s_op
{
	struct s_op	*next;
	char		*op;
}				t_op;

void	sort_with_operators_bonus(t_stack *stack_a, t_stack *stack_b,
			t_op *top);
t_op	*get_next_operator_bonus(void);
void	free_list_bonus(t_op *top);
void	execute_operator(t_stack *stack_a, t_stack *stack_b, char *top);
void	ft_lstadd_back_bonus(t_op **top, t_op *new);
int		check_operator_bonus(char *op);
t_op	*create_node_bonus(char *op);

#endif
