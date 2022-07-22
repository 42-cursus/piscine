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

int *ft_range(int min, int max)
{
	int *tab;
	int i;

	i = 0;
	if (max <= min)
		return (0);
	tab = malloc(sizeof(int) * (max - min));
	if (tab == NULL)
		return (0);
	while (min < max)
	{
		tab[i] = min;
		min++;
		i++;
	}
	return (tab);
}

int main(void)
{
	int min = 5;
	int max = 5;
	int *tab = ft_range(min, max);
	int i = 0;
	while (min < max)
	{
		printf("%d", tab[i]);
		i++;
	}
	if (max >= min)
		printf("blob");
	return 0;
}
