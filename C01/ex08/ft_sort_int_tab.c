/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/11 13:03:48 by croy              #+#    #+#             */
/*   Updated: 2022/07/11 13:04:50 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	temp;

	i = 0;
	while (i < size - 1 && i >= 0)
	{
		if (tab[i] > tab[i + 1])
		{
			temp = tab[i];
			tab[i] = tab[i + 1];
			tab[i + 1] = temp;
			if (i > 0)
				i--;
		}
		else
			i++;
	}
}

int main(int argc, char const *argv[])
{
	int tab[] = {0, 5, 3, -2, 12};
	int i = 0;
	ft_sort_int_tab(tab, 5);
	while (i < 5)
	{
		printf("%d\n", tab[i]);
		i++;
	}
	return 0;
}
