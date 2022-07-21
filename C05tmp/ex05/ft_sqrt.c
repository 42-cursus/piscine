/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/19 16:34:45 by croy              #+#    #+#             */
/*   Updated: 2022/07/19 16:34:46 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

/*square root for
	number with even nb of 0
	ending with 1 4 5 6 9

not for
	negative nb
	nb ending with 2 3 7 8

si i*i = nb return
i++

*/

#include <stdio.h>

int ft_sqrt(int nb)
{
	int i;

	i = 0;
	if (nb <= 0)
		return (0);
	while (i < nb)
	{
	if (i * i == nb)
		return (i);
	i++;
	}
	return (0);
}

int main(int argc, char const *argv[])
{
	int sqrt = 81;
	printf("Sqrt of %d is: %d", sqrt, ft_sqrt(sqrt));
	return (0);
}
