/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush04.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/09 15:53:11 by croy              #+#    #+#             */
/*   Updated: 2022/07/09 16:43:04 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	ft_cond(int x, int y, int w, int h)
{
	while (h < y)
	{
		w = 0;
		while (w < x)
		{
			if (w == 0 && h == 0)
				ft_putchar('A');
			else if (w == x - 1 && h == y - 1 && y != 1 && x != 1)
				ft_putchar('A');
			else if ((w == x - 1 && h == 0) || (w == 0 && h == y - 1))
				ft_putchar('C');
			else if (w == 0 || w == x - 1 || h == 0 || h == y - 1)
				ft_putchar('B');
			else
				ft_putchar(' ');
			w++;
		}
		ft_putchar('\n');
		h++;
	}
}

void	rush(int x, int y)
{
	int	w;
	int	h;

	h = 0;
	ft_cond(x, y, w, h);
}
