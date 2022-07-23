/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_common.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/23 13:52:28 by croy              #+#    #+#             */
/*   Updated: 2022/07/23 13:52:28 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

// pass a str of nbrs only
int	ft_atoi(char *str)
{
	int	i;
	int	result;

	i = 0;
	result = 0;
	while (str[i])
		result = result * 10 + (str[i++] - 48);
	printf("Atoi result: %d", result);
	return (result);
}
