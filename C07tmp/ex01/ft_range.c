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
	char *tab;
	int i;

	i = 0;
	tab = malloc(max - min);
	if (tab = NULL || max <= min)
		return (tab[0]);
	while (i < max)
	{
		tab[i] = i;
		i++;
	}
	return (*tab);
}

int main(int argc, char const *argv[])
{
	int min = 25;
	int max = 4;
	int *tab = ft_range(min, max);
	int i = -1;
	printf("oui %d\n", *tab);
	return 0;
}
