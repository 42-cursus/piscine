/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/19 12:59:37 by croy              #+#    #+#             */
/*   Updated: 2022/07/19 12:59:38 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int ft_recursive_power(int nb, int power)
{
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	return (nb * ft_recursive_power(nb , power - 1));
}

int main(int argc, char const *argv[])
{
	int nb = 2;
	int power = 3;
	printf("%d power %d = %d",nb, power, ft_recursive_power(nb, power));
	return (0);
}
