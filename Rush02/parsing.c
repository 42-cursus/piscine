/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vgonnot <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/23 13:34:47 by vgonnot           #+#    #+#             */
/*   Updated: 2022/07/23 18:44:38 by vgonnot          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include "library.h"

void ft_putstr(char *str)
{
	int i;

	i = 0;
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
}

int size_buffer(int *number_line)
{
	int i;
	int fd;
	int ret;
	char buf[1];

	ret = 1;
	i = 0;
	fd = open("numbers.dict", O_RDONLY);
	if (fd == -1)
	{
		ft_putstr("Dict Error\n");
		return (-1);
	}
	while (ret)
	{
		ret = read(fd, buf, 1);
		i++;
		if (buf[0] == '\n')
			(*number_line)++;
	}
	if (close(fd) == -1)
	{
		ft_putstr("Dict Error\n");
		return (-1);
	}
	return (i);
}

char *parse_dict(int size)
{
	int fd;
	int ret;
	char *buf;
	
	buf = malloc(sizeof(char) * size + 1);
	fd = open("numbers.dict", O_RDONLY);
	if (fd == -1)
	{
		ft_putstr("Dict Error\n");
		return (0);
	}
	ret = read(fd, buf, size);
	if (close(fd) == -1)
	{
		ft_putstr("Dict Error\n");
		return (0);
	}
	return buf;
}	

int main()
{
	int number_line;
	int size;
	char *dict;
	char **tab_dict;
	t_dict dictionnary;

	number_line = 0;	
	size = size_buffer(&number_line);
	dict = parse_dict(size);
	tab_dict = ft_split(dict, " :\n");
	free(dict);
	while (tab_dict[i])
	{
		printf("%s\n", tab_dict[i]);
		i++;
	}
}
