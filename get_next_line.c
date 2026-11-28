/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: ayel-mac <ayel-mac@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/27 14:06:55 by ayel-mac         #+#    #+#              */
/*   Updated: 2026/11/27 23:54:33 by ayel-mac        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_strchr(char *s, int c)
{
	int	i;

	i = 0;
	while (s && s[i])
	{
		if (s[i] == c)
			return (&s[i]);
		i++;
	}
	if (s[i] == c)
		return (&s[i]);
	return (NULL);
}

static char	*ft_read_stock(int fd, char *stock)
{
	char	*buffer;
	ssize_t	byte;

	buffer = malloc(BUFFER_SIZE + 1);
	if (!buffer)
		return (free(stock), NULL);
	byte = 1;
	while (byte > 0 && (!stock || !strchr(stock, '\n')))
	{
		byte = read(fd, buffer, BUFFER_SIZE);
		if (byte < 0)
			return (free(buffer), free(stock), NULL);
		buffer[byte] = '\0';
		if (byte > 0)
			stock = ft_strjoin(stock, buffer);
		if (!stock)
			return (free(buffer), NULL);
	}
	free(buffer);
	return (stock);
}

char	*get_next_line(int fd)
{
	static char	*stock;
	char		*line;

	if (BUFFER_SIZE <= 0 || fd < 0)
		return (NULL);
	stock = ft_read_stock(fd, stock);
	if (!stock)
		return (NULL);
	line = get_split(stock);
	stock = get_stock(stock);
	return (line);
}
