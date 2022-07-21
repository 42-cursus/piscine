/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/17 13:45:07 by croy              #+#    #+#             */
/*   Updated: 2022/07/17 13:45:09 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

int	ft_strncmp(char *file_input, char *file_name, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (file_input[i] && i < n)
	{
		if (file_input[i] - file_name[i] != 0)
			return (file_input[i] - file_name[i]);
		else
		i++;
	}
	return (0);
}
