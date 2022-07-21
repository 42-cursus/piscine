/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush3.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/09 12:41:43 by croy              #+#    #+#             */
/*   Updated: 2022/07/11 14:56:33 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	rush(int x, int y)
{
	int	w;
	int	h;

	h = 0;
	while (h < y)
	{
		w = 0;
		while (w < x)
		{
			if (w == 0 && (h == 0 || h == y - 1))
				ft_putchar('A');
			else if (w == x - 1 && (h == 0 || h == y - 1))
				ft_putchar('C');
			else if (h == 0 || h == y - 1 || w == 0 || w == x - 1)
				ft_putchar('B');
			else
				ft_putchar(' ');
			w++;
		}
		if (x != 0)
			ft_putchar('\n');
		h++;
	}
}
