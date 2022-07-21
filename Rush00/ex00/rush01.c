/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/09 14:32:27 by croy              #+#    #+#             */
/*   Updated: 2022/07/11 17:24:09 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	ft_cond(int x, int y, int w, int h)
{
	h = 0;
	while (h < y)
	{
		w = 0;
		while (w < x)
		{
			if (w == 0 && h == 0)
				ft_putchar('/');
			else if ((w == x - 1 && h == y - 1) && y != 1 && x != 1)
				ft_putchar('/');
			else if ((w == x - 1 && h == 0) || (w == 0 && h == y - 1))
				ft_putchar('\\');
			else if (w == 0 || w == x - 1 || h == 0 || h == y - 1)
				ft_putchar('*');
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

	w = 0;
	h = 0;
	ft_cond(x, y, w, h);
}
