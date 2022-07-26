/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/18 14:44:11 by croy              #+#    #+#             */
/*   Updated: 2022/07/18 14:44:12 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	check_base(char *base)
{
	int	i;
	int	j;

	i = 0;
	if (base[0] == '\0' || base[1] == '\0')
	{
		printf("smol base\n");
		return (1);
	}
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-')
		{
			printf("Base has a symbol: %c\n", base[i]);
			return (1);
		}
		if (!(33 <= base[i] && base[i] <= 126))
		{
			printf("Base has a whitespace: %c\n", base[i]);
			return (1);
		}
		j = 0;
		while (base[j])
		{
			if (base[i] == base[j] && i != j)
			{
				printf("Base has a duplicate: %c\n", base[i]);
				return (1);
			}
			j++;
		}
		i++;
	}
	return (i);
}

int	ft_atoi_base(char *str, char *base)
{
	int	i;
	int	j;
	int	sign;
	int	base_size;
	int	result;

	i = 0;
	sign = 1;
	result = 0;
	base_size = check_base(base);
	printf("Base size: %d\n", base_size);
	if (base_size > 1)
	{
		while ((str[i] == '-') || (str[i] == '+') || str[i] == 32)
		{
			if (str[i] == '-')
				sign *= -1;
			i++;
		}
		while (str[i])
		{
			j = 0;
			while (str[i] != base[j] && base[j])
				j++;
			if (!base[j])
				return (result * sign);
			result = result * base_size + j;
			i++;
		}
		return (result * sign);
	}
	printf("Error, quitting\n");
	return (0);
}


int	main()
{
	printf("Result: %d", ft_atoi_base("-10000000000000000000000000000000", "01"));
	return (0);
}
