/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/18 14:44:11 by croy              #+#    #+#             */
/*   Updated: 2022/07/18 14:44:12 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

int	check_base(char *base)
{
	int	i;
	int	j;

	i = 0;
	if (base[0] == '\0' || base[1] == '\0')
		return (1);
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-')
			return (1);
		if (!(33 <= base[i] && base[i] <= 126))
			return (1);
		j = 0;
		while (base[j])
		{
			if (base[i] == base[j] && i != j)
				return (1);
			j++;
		}
		i++;
	}
	return (i);
}

int	check_prefix(char *str, int *i)
{
	int	sign;

	*i = 0;
	sign = 1;
	while (('\t' <= str[*i] && str[*i] <= '\r') || str[*i] == 32)
		(*i)++;
	while ((str[*i] == '-') || (str[*i] == '+'))
	{
		if (str[*i] == '-')
			sign *= -1;
		(*i)++;
	}
	return (sign);
}

int	ft_atoi_base(char *str, char *base)
{
	int	i;
	int	j;
	int	sign;
	int	base_size;
	int	result;

	i = 0;
	result = 0;
	base_size = check_base(base);
	if (base_size > 1)
	{
		sign = check_prefix(str, &i);
		while (str[i])
		{
			j = 0;
			while (str[i] != base[j] && base[j])
				j++;
			if (!base[j])
				return (result * sign);
			result = result * base_size + j;
			i++;
		}
		return (result * sign);
	}
	return (0);
}
