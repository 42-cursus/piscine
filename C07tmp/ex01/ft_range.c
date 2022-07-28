/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/20 18:11:58 by croy              #+#    #+#             */
/*   Updated: 2022/07/20 18:11:59 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

#include <stdio.h>

int	*ft_range(int min, int max)
{
	int	*tab;
	int	i;

	i = 0;
	if (max <= min)
		return (0);
	tab = malloc(sizeof(int) * (max - min));
	if (tab == NULL)
		return (0);
	while (min < max)
	{
		tab[i++] = min++;
		printf("tab [%d] = %d\n", i - 1,  tab[i - 1]);
	}
	return (tab);
}

int main(void)
{
	int min = 10;
	int max = -10;
	int *tab = ft_range(min, max);
	return 0;
}
