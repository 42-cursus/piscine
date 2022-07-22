/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/21 11:54:27 by croy              #+#    #+#             */
/*   Updated: 2022/07/21 11:54:29 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

#include <stdio.h>

int ft_ultimate_range(int **range, int min, int max)
{
	int *tab;
	int i;

	if (min >= max)
	{
		range = NULL;
		return (0);
	}
	tab = malloc(sizeof(int) * (max - min));
	if (tab == NULL)
	i = 0;
	while (min < max)
	{
		tab[i] = min;
		min++;
		i++;
	}
	range = &tab;
	return (i);
}

int main(void)
{
	int min = 5;
	int max = 8;
	int **range = NULL;
	int tab = ft_ultimate_range(range, min, max);
	int i = 0;
	while (min < max)
	{
		printf("%d", tab);
		i++;
	}
	if (max >= min)
		printf("blob");
	return 0;
}
