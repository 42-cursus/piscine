/*
	print if in a or b
		no dupes
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int	is_char_dup(char c, char *dest)
{
	int i;

	i = 0;
	while (dest[i])
	{
		if (dest[i] == c)
			return (1);
		i++;
	}
	return (0);
}

int	ft_strlen(char *str)
{
	int i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}


char* ft_union(char *str1, char *str2)
{
	int i;
	int j;
	int dest_size;
	char *dest;

	dest = malloc((sizeof(char)) * ((ft_strlen(str1) + ft_strlen(str2) + 1)));
	if (dest == NULL)
		return (0);
	i = 0;
	j = 0;
	while (str1[i])
	{
		if (is_char_dup(str1[i], dest) == 1)
			i++;
		else
		{
			dest[j] = str1[i];
			i++;
			j++;
		}
	}
	i = 0;
	while (str2[i])
	{
		if (is_char_dup(str2[i], dest) == 1)
			i++;
		else
		{
			dest[j] = str2[i];
			i++;
			j++;
		}
	}
	dest[j] = '\0';
	write(1, dest, 15);
	return (0);
}

/*	i = 0;
	while (str1[i])
	{
		j = 0;
		while (str1[i] == dest[j])
			j++;
		dest[j + 1] = str1[i];
	}
*/

int main()
{
	char *str1 = "wubalub";
	char *str2 = "dubdubyo";
	//printf("Output no dupe: %s\n", ft_union(str1, str2));
	ft_union(str1, str2);
	return 0;
}
