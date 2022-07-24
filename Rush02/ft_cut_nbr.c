/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_cut_nbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/23 15:48:45 by croy              #+#    #+#             */
/*   Updated: 2022/07/24 16:57:02 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "library.h"

int	ft_intlen(long unsigned int nbr)
{
	int	size;

	size = 0;
	if (nbr == 0)
		size++;
	while (nbr > 0)
	{
		nbr /= 10;
		size++;
	}
	return (size);
}

int	*ft_putnbr(int nbrs, int *tab, int i)
{
	unsigned int	nbr;

	nbr = nbrs;
	if (0 <= nbr && nbr < 1000)
		tab[i] = nbr;
	else
	{
		tab[i] = nbr % 1000;
		ft_putnbr(nbr / 1000, tab, i + 1);
	}
	return (tab);
}

int	*split_nbrs(long unsigned int nbrs)
{
	int	size;
	int	*tab;

	size = ft_intlen(nbrs);
	tab = malloc(sizeof(int) * size);
	if (!(tab))
		return (0);
	tab = ft_putnbr(nbrs, tab, 0);
	return (tab);
}
