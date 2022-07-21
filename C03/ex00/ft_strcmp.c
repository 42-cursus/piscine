/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/12 19:28:44 by croy              #+#    #+#             */
/*   Updated: 2022/07/12 19:28:46 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i])
	{
		if (s1[i] - s2[i] != 0)
			return (s1[i] - s2[i]);
		else
		i++;
	}
	return (s1[i] - s2[i]);
}

#include <string.h>

int	main(void)
{
	char string1[7] = "c";
	char string2[7] = "bite";

	printf("%d", ft_strcmp(string1, string2));
	printf("\n%d", strcmp(string1, string2));
	return (0);
}
