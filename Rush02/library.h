/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   library.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/23 17:22:39 by vgonnot           #+#    #+#             */
/*   Updated: 2022/07/24 16:49:21 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBRARY_H
# define LIBRARY_H

typedef struct s_dict
{
	char	**dict_array;
	int		dict_size;
}	t_dict;

char				**ft_parsing(char *dict_name);
char				**ft_split(char *str, char *charset);
unsigned long int	ft_atoi(char *str);
int					check_argv_value(char *str);
int					ft_strlen(int nbrs);
void				print_error(void);
int					*split_nbrs(long unsigned int nbrs);

#endif
