/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_cut_nbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/23 15:48:45 by croy              #+#    #+#             */
/*   Updated: 2022/07/23 15:48:47 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

/*
	check size = 3
		if

 */

/*
	puis strstr to get the full name of nb
	then split it
 */

#include <stdlib.h>
#include <stdio.h>

int	ft_strlen(int nbrs)
{
	int size;

	size = 0;
	while (nbrs)
		size++;
	printf("Size %d\n", size);
	return (size);
}

int	*ft_split_group(int nbrs, int size)
{
	int	i;
	int	size;
	int	*tab;

	i = 0;
	size = ft_strlen(nbrs);
	tab = malloc(sizeof(char) * size);
	if (tab == NULL)
		return (tab);
	while (nbrs)
	{
		if (0 <= nbrs && nbrs < 1000)
			tab[i] = nbrs;
		else
		{
			tab[i] = nbrs % 1000;
			ft_split_group(nbrs / 1000);
		}
		i++;
	}
	i = 0;
	while (tab)
	{
		printf("Tab(%d), [%d]\n", i, tab[i]);
		i++;
	}
	return (tab);
}

int main(int argc, char const *argv[])
{
	char *str = "357667";
	ft_atoi(str);
	return (0);
}
