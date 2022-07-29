/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/19 18:55:10 by croy              #+#    #+#             */
/*   Updated: 2022/07/19 18:55:11 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <limits.h>

int	ft_find_next_prime(int nb)
{
	int	i;

	i = 2;
	if (nb <= 1)
		return (2);
	while (i < 46341 && i < nb)
	{
		if (nb % i == 0)
		{
			nb++;
			//i = 3;
		}
		i++;
	}
	return (nb);
}

#include <stdio.h>
int main(int argc, char const *argv[])
{
	int prime = -26;
	printf("Closest prime to %d is: %d", prime, ft_find_next_prime(prime));
	return (0);
}
