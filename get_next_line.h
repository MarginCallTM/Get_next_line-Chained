/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acombier <acombier@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/02 11:38:34 by acombier          #+#    #+#             */
/*   Updated: 2025/12/02 16:49:36 by acombier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 10
# endif

# include <fcntl.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_list
{
	char			*str_buffer;
	struct s_list	*next;
}					t_list;

void				append(t_list **list, char *buffer);
int					ft_find_newline(t_list *list);
char				*ft_get_line(t_list *list);
void				ft_clean_list(t_list **list);
void				ft_copy_str(t_list *list, char *str);
int					len_to_newline(t_list *list);
t_list				*find_last_node(t_list *list);
void				ft_create_list(t_list **list, int fd);
char				*get_next_line(int fd);

#endif