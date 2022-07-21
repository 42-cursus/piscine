
#include <string.h>
#include <stdio.h>

// Prototypes
int ft_strcmp(char *s1, char *s2);
int	ft_strncmp(char *s1, char *s2, unsigned int n);
char *ft_strcat(char *dest, char *src);
char *ft_strncat(char *dest, char *src, unsigned int nb);
char *ft_strstr(char *str, char *to_find);
unsigned int ft_strlcat(char *dest, char *src, unsigned int size);

// Checks
void ft_strcmp(void);
void ft_strncmp(void);
void ft_strcat(void);
void ft_strncat(void);
void ft_strstr(void);
void ft_strlcat(void);


// Fn Space
int	spaces(int space)
{
	int i = 0;
	while (i <= space)
	{
		printf("\n");
		i++;
	}
	printf("------------\n");
	return (0);
}

int	main(void)
{
	char string01[7] = "blabla";
	char string02[7] = "blobla";

	printf("Test: %d\n", ft_strcmp(string01, string02));
	printf("Real: %d", strcmp(string01, string02));

	spaces(3);

	printf("Ex01 ft_strncmp");
	char string11[7] = "blabla";
	char string12[7] = "blobla";
	unsigned int size1 = 2;

	printf("Test: %d\n", ft_strncmp(string11, string12, size1));
	printf("Real: %d", strncmp(string11, string12, size1));

	return (0);
}
