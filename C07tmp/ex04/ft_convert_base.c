/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/22 18:25:58 by croy              #+#    #+#             */
/*   Updated: 2022/07/22 18:25:59 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

/*
	convert nbr
		from base_from to base_to
	not modifiable
		nbr, base_from base_to
	nbr
		represented in int
		/!\ + ou -
		/!\ whitespace
	base incorrecte
		fn return null
	prefix with ONE MINUS
		no whitespace
		no PLUS
	return converted nbr

	DONT FORGET TO FREE
 */

/*
checkbase
atoi
malloc
itoa (convert to base)
 */

int	atoi_check_base(char *base)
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
		while (base[j])
		{
			j = 0;
			if (base[i] == base[j] && i != j)
				return (1);
			j++;
		}
		i++;
	}
	return (i);
}

int	check_sign(char *str, char *base)
{
	int	i;
	int	sign;

	i = 0;
	sign = 1;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	ft_atoi(str, base, sign);
}

int	ft_atoi(char *str, char *base, int sign)
{
	int	i;
	int	j;
	int	result;

	i = 0;
	result = 0;
	if (atoi_check_base(base) > 1)
	{
		while (str[i])
		{
			j = 0;
			while (base[j] && base[j] != str[i])
				j++;
			if (!base[j])
				return (result * sign);
			result = result * atoi_check_base(base) + j;
			i++;
		}
	}
	return (1);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	int	converted;

	if (check_base(base_from) > 1)
		converted = check_sign(nbr, base_from);
}
