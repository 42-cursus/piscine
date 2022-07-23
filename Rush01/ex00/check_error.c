/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_error.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/16 16:17:45 by croy              #+#    #+#             */
/*   Updated: 2022/07/17 18:27:35 by mguillem         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "rush.h"

int	print_error(void)
{
	write(1, "Error\n", 6);
	return (0);
}

int	check_format(char *str)
{
	int	i;

	i = 0;
	while (i < 31)
	{
		if !('0' <= str[i] && str[i] <= '9')
			write error
		i++;
		return (0)
	}
	return (1);
}

nb_max = 4294
if argv[1] > nb_max
	print
if check_format(argv[1]) == 0


int	check_input(int argc, char *argv[])
{
	char	*file_name;

	file_name = "./rush-01";
	if (argc != 2)
	{
		print_error();
		return (-1);
	}
	if (ft_strncmp(argv[0], file_name, 8))
	{
		print_error();
		return (1);
	}
	if (ft_strlen(argv[1]) != 31)
	{
		print_error();
		return (1);
	}
	if (!check_format(argv[1]))
	{
		print_error();
		return (1);
	}
	return (0);
}
