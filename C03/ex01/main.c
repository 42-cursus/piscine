

#include <stdio.h>
#include <string.h>
int	main(void)
{
	char	string1[300] = "ABCDEFojewiodjeiowdjeiowdjioewjdioejwdioejwdiojeioejdioejwiodejwdiojeiowdjeiowdjioewjdioewjdiojeiowdjeiowdjioewdjioewjdioewjdioewjdioejwdiojewiodjioewjdioejwdiojeiodjeiowdjioewjdioewjdioejwdioejwiodjewiodjeiowdjioewjdew";
	char	string2[300] = "ABCDEFojewiodjeiowdjeiowdjioewjdioejwdioejwdiojeioejdioejwiodejwdiojeiowdjeiowdjioewjdioewjdiojeiowdjeiowdjioewdjioewjdioewjdioewjdioejwdiojewiodjioewjdioejwdiojeiodjeiowdjioewjdioewjdioejwdioejwiodjewiodjeiowdjioewjdeww ";
	int		size = 300;
	printf("Mine: %d\n", ft_strncmp(string1, string2, size));
	printf("Real: %d\n", strncmp(string1, string2, size));
	return (0);
}
