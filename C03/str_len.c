unsigned int	ft_strlen(char *word)
{
	int	str_size;

	str_size = 0;
	while (word[str_size] != '\0')
	{
		str_size++;
	}
	return (str_size);
}
