/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/19 12:28:51 by croy              #+#    #+#             */
/*   Updated: 2022/07/19 12:28:51 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int ft_iterative_power(int nb, int power)
{
	int i;
	int result;

	i = 0;
	result = 1;
	if (power < 0)
		return (1);
	while (i < power)
	{
		result *= nb;
		i++;
	}
	return result;
}

int main(int argc, char const *argv[])
{
	int nb = 2;
	int power = 3;
	printf("%d power %d = %d",nb, power, ft_iterative_power(nb, power));
	return (0);
}
