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

int	ft_strlen(int size, char **strs)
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

//char	cat_str()
//{
//	int j;

//	j = 0;
//}

//char	cat_sep()
//{

//}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int	strs_size;
	int	sep_size;
	int i;
	int j;
	int k;
	char *dest;

	strs_size = ft_strlen(size, strs);
	sep_size = ft_strlen(1, &sep);
	dest = malloc(strs_size * size + sep_size * (size - 1));
	i = 0;
	k = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
		{
			dest[k++] = strs[i][j++];
			printf("\nj = %d", j);
		}
		j = 0;
		while (sep[j]/* && i < size*/)
		{
			dest[k++] = sep[j++];
			printf(" j2 = %d", j);
		}
		i++;
	}
	dest[k] = '\0';
	return(0); //tmp
}

int	main(void)
{
	int size = 4;
	char	*tab[4];
	tab[0] = "bop";
	tab[1] = "bim";
	tab[2] = " ";
	tab[3] = "pog";
	printf("%s", ft_strjoin(size, tab, "yay"));
	//printf("size of strs is %d", ft_strlen(size, tab));
	return (0);
}
