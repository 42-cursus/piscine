/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/14 10:38:55 by croy              #+#    #+#             */
/*   Updated: 2022/07/14 10:38:56 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;

	i = 0;
	while (str[i])
	{
		j = 0;
		while (to_find[j] && str[i] == to_find[j])
		{
			if (to_find[j + 1] == '\0')
				return (&str[i - j]);
			j++;
			i++;
		}
		i++;
	}
	return (0);
}

int	main()
{
	char haystack[] = "je mange des frites et des gros tacos yes";
	char needle[] = "tes";

	printf("Mine: %s\n", ft_strstr(haystack, needle));
	printf("Real: %s", strstr(haystack, needle));
	return (0);
}
