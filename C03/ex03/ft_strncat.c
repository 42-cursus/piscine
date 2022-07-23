/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/14 09:34:44 by croy              #+#    #+#             */
/*   Updated: 2022/07/14 09:34:45 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	int				i;
	unsigned int	j;

	i = 0;
	j = 0;
	while (dest[i])
		i++;
	while (src[j] && j < nb)
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}

int	main()
{
	char source[] = "123456789";
	char dest[50] = "abcdefghij";
	char dest_rl[50] = "abcdefghij";
	int copy_size = 20;

	printf("Mine: %s\n", ft_strncat(dest, source, copy_size));
	printf("Real: %s", strncat(dest_rl, source, copy_size));
	return (0);
}
