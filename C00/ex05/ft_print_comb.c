/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/07 14:00:07 by croy              #+#    #+#             */
/*   Updated: 2022/07/11 09:41:43 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print(int first, int second, int third)
{
	ft_putchar('0' + first);
	ft_putchar('0' + second);
	ft_putchar('0' + third);
	if (first != 7)
		write(1, ", ", 2);
}

void	ft_print_comb(void)
{
	int	first;
	int	second;
	int	third;

	first = 0;
	second = 0;
	third = 0;
	while (first <= 9)
	{
		second = 0;
		while (second <= 9)
		{
			third = 0;
			while (third <= 9)
			{
				if (first < second && second < third)
				{
					ft_print(first, second, third);
				}
				third++;
			}
			second++;
		}
		first++;
	}
}
