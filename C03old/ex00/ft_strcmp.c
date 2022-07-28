/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/12 19:28:44 by croy              #+#    #+#             */
/*   Updated: 2022/07/25 16:23:43 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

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

#include <stdio.h>
#include <string.h>
int	main(void)
{
	char	string1[7] = "";
	char	string2[7] = "awdhaw";
	printf("Mine: %d\n", ft_strcmp(string1, string2));
	printf("Real: %d\n", strcmp(string1, string2));
	return (0);
}
