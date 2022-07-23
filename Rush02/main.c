/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kcourtoi <kcourtoi@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/23 13:57:10 by croy              #+#    #+#             */
/*   Updated: 2022/07/23 18:30:45 by kcourtoi         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <fcntl.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		ft_putchar(str[i]);
		i++;
	}
}

int	check_argv_value(char *argv[])
{
	int	i;

	i = 0;
	if (!(argv[1][i] >= '0' && argv[1][i] <= '9'))
		return (0);
}

int	check_argv_overflow(char *argv[])
{
	int	len;

	len = 0;
	while (argv[len])
	{
		len++;
	}
	if (argv[1] > 4294967295)
		return (0);
	return (len);
}

int	main(int argc, char *argv[])
{
	if (argc == 1)
		// check if argv[1] = valid unsigned int
		check_argv_value(argv[1]);
	if (check_argv_value(argv[1]) == 0)
	{
		ft_putstr("Error");
		return (0);
	}
	check_argv_overflow(argv[1]);
	if (check_argv_overflow(argv[1]) == 0)
	{
		ft_putstr("Error");
		return (0);
	}
	if (argc == 2)
		// check if argv[1] is in dict
			// if in, change in dict
		// if not in dict, add it
		return (0);
}
