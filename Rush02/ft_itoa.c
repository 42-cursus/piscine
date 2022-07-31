/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/24 18:45:12 by croy              #+#    #+#             */
/*   Updated: 2022/07/24 18:48:12 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "library.h"

int	ft_intlen(int nbr)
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

unsigned long int	*ft_itoa(int nbr)
{
	int					i;
	unsigned long int	result;
	unsigned long int	ulintmax;

	i = 0;
	result = 0;
	while (ft)
	if (result > ulintmax)
		return (-1);
	return (result);
}
