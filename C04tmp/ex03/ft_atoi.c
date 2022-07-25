/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/15 11:45:41 by croy              #+#    #+#             */
/*   Updated: 2022/07/15 11:45:43 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

/*int	ft_atoi(char *str)
{
	int	i;
	int	j;
	int	sign;
	int	result;

	i = 0;
	sign = 1;
	result = 0;
	while ((str[i] == '-') || (str[i] == '+'))
	{
		if (str[i] == '-')
			sign *= -1;
		str++;
	}
	while (str[i])
	{
		j = 0;
		while (str[i] != "0123456789"[j] && "0123456789"[j])
			j++;
		if (!"0123456789"[j])
			return (result * sign);
		result = result * 10 + j;
		i++;
	}
	return (result * sign);
}*/

int	ft_atoi(char *str)
{
	int	i;
	int	sign;
	int	res;

	i = 0;
	sign = 1;
	res = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		res = res * 10 + (str[i] - '0');
		i++;
	}
	return (res * sign);
}

int	main(void)
{
	printf("Result: %d", ft_atoi("   	  +-+-++++--18234+ab567"));
	return (0);
}
