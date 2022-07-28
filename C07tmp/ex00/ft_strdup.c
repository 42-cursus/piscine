/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/20 17:05:09 by croy              #+#    #+#             */
/*   Updated: 2022/07/20 17:05:10 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

#include <string.h>
#include <stdio.h>

char *ft_strdup(char *src)
{
	int i;
	int src_size;
	char *dest;

	i = 0;
	src_size = 0;
	while (src[src_size])
		src_size++;
	printf("src size: %d\n", src_size);
	dest = malloc(sizeof(char) * src_size + 1);
	if (dest != NULL)
	{
		while (src[i])
		{
			dest[i] = src[i];
			i++;
		}
	dest[i] = '\0';
	}
	return (dest);
}

int main(void)
{
	char *src = "miawdawdadawou";
	printf("Mine: %s\n", ft_strdup(src));
	//printf("Mine dest: %s\n", dest);
	printf("Real: %s\n", strdup(src));
	//printf("Real dest: %s", dest_rl);
	return (0);
}
