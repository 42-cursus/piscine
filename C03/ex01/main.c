
#include <stdio.h>
#include <string.h>
int	main(void)
{
	char	string1[7] = "awdhaw";
	char	string2[7] = "awdhaw";
	int		size = 1;
	printf("Mine: %d\n", ft_strncmp(string1, string2, size));
	printf("Real: %d\n", strncmp(string1, string2, size));
	return (0);
}
