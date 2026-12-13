/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayel-mac <ayel-mac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:28:50 by ayel-mac          #+#    #+#             */
/*   Updated: 2026/12/09 13:45:29 by ayel-mac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

size_t	ft_size(char **s)
{
	size_t	i;
	size_t	j;
	size_t	k;

	i = 0;
	k = 0;
	while (s[i])
	{
		j = 0;
		while (s[i][j])
		{
			j++;
			k++;
		}
		i++;
	}
	return (k);
}

size_t	ft_strlen(char *s)
{
	size_t	i;

	i = 0;
	while (s && s[i])
	{
		i++;
	}
	return (i);
}

char	*ft_strjoin(char *s1, char **s2)
{
	char	*p;
	size_t	i;
	size_t	j;
	size_t	k;

	p = malloc(ft_strlen(s1) + ft_size(s2) + 1);
	if (!p)
		return (free(s1), NULL);
	i = 0;
	while (s1 && s1[i])
	{
		p[i] = s1[i];
		i++;
	}
	k = 0;
	while (s2[k])
	{
		j = 0;
		while (s2[k][j])
			p[i++] = s2[k][j++];
		k++;
	}
	p[i] = '\0';
	free(s1);
	return (p);
}

char	*get_split(char *stock)
{
	char	*line;
	int		i;
	int		j;

	if (!stock || !stock[0])
		return (NULL);
	i = 0;
	while (stock[i] && stock[i] != '\n')
		i++;
	if (stock[i] == '\n')
		i++;
	line = malloc(i + 1);
	if (!line)
		return (NULL);
	j = 0;
	while (j < i)
	{
		line[j] = stock[j];
		j++;
	}
	line[j] = '\0';
	return (line);
}

char	*get_stock(char *stock)
{
	char	*line;
	int		i;
	int		j;

	if (!stock)
		return (NULL);
	i = 0;
	while (stock[i] && stock[i] != '\n')
		i++;
	if (!stock[i])
		return (free(stock), NULL);
	i++;
	j = 0;
	while (stock[i + j])
		j++;
	line = malloc(j + 1);
	if (!line)
		return (free(stock), NULL);
	j = 0;
	while (stock[i])
		line[j++] = stock[i++];
	line[j] = '\0';
	free(stock);
	return (line);
}
