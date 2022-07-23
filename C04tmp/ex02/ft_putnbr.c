/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/14 14:13:52 by croy              #+#    #+#             */
/*   Updated: 2022/07/14 14:13:53 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int nb)
{
	unsigned int	nbr;

	if (nb < 0)
	{
		ft_putchar('-');
		nbr = nb * -1;
	}
	else
		nbr = nb;
	if (0 <= nbr && nbr < 1000)
		ft_putchar(nbr + 48);
		if 0<=x<10
			1 -> /10
		if 10<=x<=99
			2 -> /100
		if 100<=x<1000
			3 -> /1000

	else
	{
		ft_putnbr(nbr / 1);
		ft_putchar(nbr % 10 + 48);
	}
}

int main()
{
	ft_putnbr(-910);
	return (0);
}
