//int	ft_strlen(char *word)
//{
//	unsigned int	str_size;

//	str_size = 0;
//	while (word[str_size] != '\0')
//	{
//		str_size++;
//	}
//	return (str_size);
//}

int	main(void)
{

	char	str1[] = "norminette";
	char	str2[] = "loli";
	unsigned int size = 5;
	int	nb, nb2;

	nb = ft_strlcpy(str1, str2, size);
	printf("Test: %s\n", str1);
	printf("Test size: %d\n", nb);

	nb2 = strlcpy(str1, str2, size);
	printf("Real: %s\n", str1);
	printf("Real size: %d\n", nb2);

	return (0);

}
