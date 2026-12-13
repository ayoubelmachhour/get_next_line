/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayel-mac <ayel-mac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:29:21 by ayel-mac          #+#    #+#             */
/*   Updated: 2026/12/10 21:22:16 by ayel-mac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

void	ft_free(char **s, int count)
{
	int	i;

	i = 0;
	while (i < count + 1)
		free(s[i++]);
}

int	ft_strchr(char *s, int c)
{
	int	i;

	i = 0;
	while (s && s[i])
	{
		if (s && s[i] == c)
			return (1);
		i++;
	}
	return (0);
}

static char	*ft_join_buffer(char *stock, char **buffer, int count)
{
	char	*st;

	buffer[count] = NULL;
	st = ft_strjoin(stock, buffer);
	ft_free(buffer, count);
	return (st);
}

static char	*ft_read_stock(int fd, char *stock)
{
	char	*buffer[1000];
	ssize_t	byte;
	int		i;
  
	i = 0;
	byte = 1;
	while (byte > 0 && !ft_strchr(stock, '\n'))
	{
		buffer[i] = malloc((size_t)BUFFER_SIZE + 1);
		if (!buffer[i])
			return (ft_free(buffer, i), free(stock), NULL);
		byte = read(fd, buffer[i], BUFFER_SIZE);
		if (byte < 0)
			return (ft_free(buffer, i), free(stock), NULL);
		buffer[i][byte] = '\0';
		i++;
		if (ft_strchr(buffer[i - 1], '\n') || i == 999 || byte == 0)
		{
			stock = ft_join_buffer(stock, buffer, i);
			if (!stock)
				return (NULL);
			i = 0;
		}
	}
	return (stock);
}

char	*get_next_line(int fd)
{
	static char	*stock[FD_MAX];
	int			s;
	char		*line;

	if (BUFFER_SIZE <= 0 || fd < 0 || fd >= 1024)
		return (NULL);
	stock[fd] = ft_read_stock(fd, stock[fd]);
	if (!stock[fd])
		return (free(stock[fd]), NULL);
	line = get_split(stock[fd]);
	stock[fd] = get_stock(stock[fd]);
	return (line);
}

