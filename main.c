/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayel-mac <ayel-mac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 14:42:07 by ayel-mac          #+#    #+#             */
/*   Updated: 2026/12/13 21:21:28 by ayel-mac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"
#include <stdio.h>

int	main(void)
{
	int		fd2;
	int		fd1;
	int		i;
	char	*line1;
	char	*line2;

	
	fd1 = open("file1.txt", O_RDONLY);
	fd2 = open("file2.txt", O_RDONLY);
	
	i = 0;
	while (i < 2)
	{
		line1 = get_next_line(fd1);
		if (!line1)
   			 break ;
		printf("%s\n", line1);
		free(line1);
		i++;
	}
	i = 0;
	while (i < 4)
	{
		line2 = get_next_line(fd2);
		if (!line2)
    		break ;
		printf("%s\n", line2);
		free(line2);
		i++;
	}
	i = 0;
	while (i < 6)
	{
		line1 = get_next_line(fd1);
		if (!line1)
   			 break ;
		printf("%s\n", line1);
		free(line1);
		i++;
	}
	i = 0;
	while (i < 8)
	{
		line2 = get_next_line(fd2);
		if (!line2)
   			 break ;
		printf("%s\n", line2);
		free(line2);
		i++;
	}
	close (fd1);
	close (fd2);
	return (0);
}
