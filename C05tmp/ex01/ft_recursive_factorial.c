/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/19 09:53:40 by croy              #+#    #+#             */
/*   Updated: 2022/07/19 09:53:42 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int ft_recursive_factorial(int nb)
{
	if (nb < 0)
		return (0);
	if (nb == 0)
		return (1);
        if (nb == 1)
                return (1);
	return (nb * ft_recursive_factorial(nb - 1));
}

int main(int argc, char const *argv[])
{
	int nb = 12;
	printf("Factorial of %d is %d", nb, ft_recursive_factorial(nb));
	return 0;
}
