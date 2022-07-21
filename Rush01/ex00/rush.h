/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/17 18:40:21 by croy              #+#    #+#             */
/*   Updated: 2022/07/17 18:46:41 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef RUSH_H
# define RUSH_H

void	ft_putchar(char c);
int		*ft_init_tab(char *str);
int		ft_strlen(char *str);
int		ft_strncmp(char *file_input, char *file_name, unsigned int n);
int		check_input(int argc, char **argv);
void	ft_print_tab(int tab[4][4]);

#endif
