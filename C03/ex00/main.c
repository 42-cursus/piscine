

#include <stdio.h>
#include <string.h>
int	main(void)
{
	char	string1[7] = "";
	char	string2[7] = "awdhaw";
	printf("Mine: %d\n", ft_strcmp(string1, string2));
	printf("Real: %d\n", strcmp(string1, string2));
	return (0);
}
