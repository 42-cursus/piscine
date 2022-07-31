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

int	check_base(char *base)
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

char	*cut_deboutleszouzous(char *dest)
{
	char *dest_pasencorebon;
	int
	dest_pasencorebon = malloc(sizeof(char) * ft_strlen(dest));
	while (dest[i])
		dest_pasencorebon = dest[i];
}

char	ft_itoa_base(int nb, char *base_to)
{
	char	dest[33];
	long	nbr;
	int		i;
	int		index;

	i = 32; // taille - 1 pour le '\0'
	dest[i--] = '\0'; // on definit la fin du string
	if (check_base(base_to) <= 1)
		return (NULL);
	nbr = nb;
	if (nbr < 0)
		nbr *= -1;
	if (!nbr)
		dest[i--] = nbr;
	while (nbr)
	{
		index = nbr % ft_strlen(base_to);
		dest[i--] = base_to[index];
		nbr /= ft_strlen(base_to); // garde le reste (le kotian) et remet
	}
	if (nb < 0)
		dest[i--] = '-';
	i++;
	return (&dest[i]);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	int		nbr_dec;

	if (check_base(base_from) > 1 || check_base(base_to) > 1)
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
