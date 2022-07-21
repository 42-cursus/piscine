/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/14 10:39:07 by croy              #+#    #+#             */
/*   Updated: 2022/07/14 10:39:09 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

unsigned	int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	dest_size;
	unsigned int	src_size;
	unsigned int				i;

	dest_size = 0;
	src_size = 0;
	while (dest[dest_size])
		dest_size++;
	while (src[src_size])
		src_size++;
	i = 0;
	printf("dest_size = %d\n\n", dest_size);
	if (size < dest_size)
		return (src_size + size);
	while (dest_size + i < size - 1 && i < src_size)
	{
		dest[dest_size + i] = src[i];
		i++;
	}
	dest[dest_size + i] = '\0';
	return (dest_size + src_size);
}

int	main()
{
	char source[] 		= "123456789";
	char dest[50] 		= "abcdefghijklmnoparsfxkhdx";
	char dest_rl[50] 	= "abcdefghijklmnoparsfxkhdx";
	int size 			= 50;

	printf("Mine: %u\n", ft_strlcat(dest, source, size));
	printf("Mine dest: %s\n", dest);
	printf("Real: %lu\n", strlcat(dest_rl, source, size));
	printf("Real dest: %s", dest_rl);

	return (0);
}
