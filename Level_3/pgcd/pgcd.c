#include <stdio.h>
#include <stdlib.h>

int	main(int ac, char **av)
{
	int	a;
	int	b;
	int	c;

	if (ac == 3)
	{
		a = atoi(av[1]);
		b = atoi(av[2]);
		while (b)
		{
			c = a % b;
			a = b;
			b = c;
		}
		printf("%d\n", a);
	}
	else
		printf("\n");
	return (0);
}