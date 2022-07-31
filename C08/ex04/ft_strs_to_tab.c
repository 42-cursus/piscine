/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/25 13:57:44 by croy              #+#    #+#             */
/*   Updated: 2022/07/25 16:12:45 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

/*
can use malloc and free

	fn prend string table et tab size
		return structure table
	need to tranform every char in structure
	need to malloc structure table with last str value = 0

 */

#include "ft_stock_str.h"

struct s_stock_str *ft_strs_to_tab(int ac, char **av)
{
	t_stock_str *wesh;
	int i;

	i = 0;
	while (i < ac)
	{
		wesh[i].str = av[i];
		wesh[i].size = ft_strlen(av[i]);
		wesh[i].copy = ta copy de la mort ici;
		i++;
	}
}

int main(int argc, char const *argv[])
{
	ft_strs_to_tab(argc, argv);
	return 0;
}
