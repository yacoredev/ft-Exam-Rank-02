#include <stdio.h>
#include <stdlib.h>

void	fprime(int n)
{
	int	i;

	if (n == 1)
	{
		printf("%d", 1);
		return ;
	}
	i = 2;
	while (n > 1)
	{
		if (n % i == 0)
		{
			printf("%d", i);
			n /= i;
			if (n != 1)
				printf("*");
		}
		else
			i++;
	}
}

int	main(int ac, char **av)
{
	if (ac == 2)
		fprime(atoi(av[1]));
	printf("\n");
	return (0);
}