int	ft_atoi(char *str)
{
	int	i;
	int	j;
	int	sign;
	int	result;

	i = 0;
	sign = 1;
	result = 0;
	while ((str[i] == '-') || (str[i] == '+'))
	{
		if (str[i] == '-')
			sign *= -1;
		str++;
	}
	while (str[i])
	{
		j = 0;
		while (str[i] != "0123456789"[j] && "0123456789"[j])
			j++;
		if (!"0123456789"[j])
			return (result * sign);
		result = result * 10 + j;
		i++;
	}
	return (result * sign);
}
