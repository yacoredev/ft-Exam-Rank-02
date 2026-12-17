#include <stdio.h>
#include <stdlib.h>

int	main(int ac, char **av)
{
	int	result;
	char	op;
	int	a;
	int	b;

	if (ac == 4)
	{
		op = av[2][0];
		a = atoi(av[1]);
		b = atoi(av[3]);
		if (op == '+')
			result = a + b;
		else if (op == '-')
			result = a - b;
		else if (op == '*')
			result = a * b;
		else if (op == '/' && b)
			result = a / b;
		else if (op == '%' && b)
			result = a % b;
		else
			result = 0;
		printf("%d", result);
	}
	printf("\n");
	return (0);
}