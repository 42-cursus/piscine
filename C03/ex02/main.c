

int	main()
{
	char source[] = "123456789";
	char dest[50] = "abcdefghij";
	char dest_rl[50] = "abcdefghij";

	printf("Mine: %s\n", ft_strcat(dest, source));
	printf("Real: %s", strcat(dest_rl, source));

	return (0);
}
