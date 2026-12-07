/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arharafi <arharafi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 16:10:47 by arharafi          #+#    #+#             */
/*   Updated: 2026/12/07 08:17:33 by arharafi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# define BUFFER_SIZE 42

# include <stdlib.h>
# include <unistd.h>

int		has_newline(char *stash);
int		ft_tcheck_fd(int fd);
int		ft_strlen1(char *str);
char	*get_next_line(int fd);
char	*extract_line(char *stash);
char	*extract_reminder(char *stash);
char	*ft_strjoin(char *s1, char *s2);
char	*ft_strdup(char *str);
char	*free_stash(char **stash);
char	*clean_stash(char **stash, char *buffer);

#endif
