/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   library.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vgonnot <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/23 17:22:39 by vgonnot           #+#    #+#             */
/*   Updated: 2022/07/23 18:44:43 by vgonnot          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

typedef struct s_dict
{
	char **tab_dict;
	int size;
}t_dict

#ifndef LIBRARY_H
#define LIBRARY_H

char	**ft_split(char *str, char *charset);
int		ft_atoi(char *str);

#endif
