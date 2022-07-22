/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/21 15:08:49 by croy              #+#    #+#             */
/*   Updated: 2022/07/21 15:08:50 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

int	ft_size(int size, char **strs)
{
	int	i;
	int	j;
	int	strs_size;

	i = 0;
	j = 0;
	strs_size = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
		{
			j++;
			strs_size++;
		}
		i++;
	}
	return (strs_size);
}

int	len(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_cat(int size, char **strs, char *sep, char *dst)
{
	int i;
	int j;
	int k;

	i = 0;
	k = 0;
	while (i< size)
	{
		j = 0;
		while (strs[i][j])
		{
			dst[k++] = strs[i][j++];
			printf("k = %d  ", k);
		}
		j = 0;
		while (sep[j] && i < size - 1)
		{
			dst[k++] = sep[j++];
			printf("k2 = %d  ", k);
		}
		i++;
	}
	dst[k] = '\0';
	return (dst);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char*	dest;

	printf("strs size: %d\nsep size: %d\n\n", ft_size(size, strs), len(sep));
	dest = malloc(sizeof(char) * (ft_size(size, strs) + len(sep) * (size - 1)));
	if (size == 0)
	{
		dest = "";
		return (dest);
	}
	if (dest == NULL)
		return (dest);
	dest = ft_cat(size, strs, sep, dest);
	return (dest);
}



int	main(void)
{
	int size = 4;
	char	*tab[4];
	tab[0] = "bop";
	tab[1] = "bwz";
	tab[2] = "P";
	tab[3] = "pog";
	char *sep = " I ";
	printf("\nOutput: '%s'\n", ft_strjoin(size, tab, sep));
	//printf("size of strs is %d\n", ft_size(size, tab));
	//printf("size of sep is %d\n", len(&sep));
	return (0);
}
