/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/13 15:25:12 by croy              #+#    #+#             */
/*   Updated: 2022/07/13 15:25:14 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <string.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr_non_printable(char *str)
{
	int				i;
	int				j;
	int				k;
	char			*str_hex;
	unsigned char	c;

	i = 0;
	str_hex = "0123456789abcdef";
	while (str[i])
	{
		if (str[i] < 32 || 126 < str[i])
		{
			c = str[i];
			j = c / 16;
			k = c % 16;
			ft_putchar('\\');
			ft_putchar(str_hex[j]);
			ft_putchar(str_hex[k]);
		}
		else
			ft_putchar(str[i]);
		i++;
	}
}

int		main(int argc, char const *argv[])
{
	char *str = "Hello World\r!";
	ft_putstr_non_printable(str);
	return (0);
}