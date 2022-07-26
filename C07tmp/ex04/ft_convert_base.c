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
#include <stdlib.h>

int	ft_strlen(char *str)
{
	int i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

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

int	ft_atoi_base(char *str, char *base, int sign)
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
	return (result);
}

int	check_nb(char *str, char *base)
{
	int	i;
	int	sign;

	i = 0;
	sign = 1;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	ft_atoi_base(str, base, sign);
	return (0);
}

int	itoa_check_base(char *base)
{
	int	i;
	int	j;

	i = 0;
	if (ft_strlen(base) <= 1)
		return (1);
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-')
			return (1);
		if (!(32 <= base[i] && base[i] <= 126))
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

char	ft_itoa_base(int nb, char *base_to)
{
	int		nbr;
	char	*dest;

	dest = (char *)(sizeof(char) * size);
	if (dest == NULL)
		return (NULL)

	while (i >= 0 && dest[i - 1] != '-')
	{
		dest[i - 1] = base[nbr % ft_strlen(base)];
		nbr /= ft_strlen(base);
		i--;
	}
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	int		nbr_dec;
	char	*converted;

	converted = malloc(sizeof(char) * ft_strlen(nbr));
	if (converted == NULL)
		return (0);
	if (atoi_check_base(base_from) > 1)
		nbr_dec = check_nb(nbr, base_from);
	if (itoa_check_base > 1)
		converted = ft_itoa_base(nbr_dec, base_to);
	return (NULL);
}

int main(void)
{
	char *nbr = "  	 ++-+-+---+-9";
	char *base_from = "01";
	char *base_to = "0123456789abcdef";

	char *result = ft_convert_base(nbr, base_from, base_to);
	return (0);
}
