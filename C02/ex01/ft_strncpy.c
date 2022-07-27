/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/11 17:27:07 by croy              #+#    #+#             */
/*   Updated: 2022/07/11 17:37:50 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <stdio.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && src[i])
<<<<<<< HEAD
	{
		dest[i] = src[i];
		i++;
	}
	while (i < n)
	{
=======
	{
		dest[i] = src[i];
		i++;
	}
	while (i < n)
	{
>>>>>>> 56ed5a3e2db2acd34583e91785a427a1c5d3aad3
		dest[i] = '\0';
		i++;
	}
	return (dest);
}

int main(int argc, char const *argv[])
{
	char dest[10] = "zz";
	char dest_rl[10] = "zz";
	char *src = "";
	unsigned int n = 0;
	printf("Mine: %s\n", ft_strncpy(dest, src, n));
	printf("Real: %s\n", strncpy(dest_rl, src, n));
	return (0);
}
