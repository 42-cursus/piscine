#include <stdio.h>

int ft_is_prime(int nb)
{
	int i;
	if (nb <= 1)
		return (0);
	i = 2;
	// check if prime
	while (i < nb)
	{
		if (nb % i == 0)
			// pas prime
			return (0);
		i++;
	}
	return (1);
}

int main(int argc, char const *argv[])
{
	int prime = 2116000000;
	printf("Is %d prime: %d", prime, ft_is_prime(prime));
	return (0);
}
