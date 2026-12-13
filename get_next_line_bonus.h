/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayel-mac <ayel-mac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:29:36 by ayel-mac          #+#    #+#             */
/*   Updated: 2026/12/10 21:06:56 by ayel-mac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 5
# endif
# ifndef FD_MAX
#  define FD_MAX 1024
# endif

# include <stdlib.h>
# include <fcntl.h>
# include <unistd.h>

size_t	ft_strlen(char *s);
char	*get_next_line(int fd);
char	*ft_strjoin(char *s1, char **s2);
char	*get_split(char *stock);
char	*get_stock(char *stock);
int		ft_strchr(char *s, int c);

#endif
