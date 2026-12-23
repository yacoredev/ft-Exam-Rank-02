
unsigned int	gcd(unsigned int a, unsigned int b)
{
	unsigned int	c;

	while (b)
	{
		c = a % b;
		a = b;
		b = c;
	}
	return (a);
}

unsigned int	lcm(unsigned int a, unsigned int b)
{
	if (a == 0 || b == 0)
		return (0);
	return ((a / gcd(a, b)) * b);
}

/*
#include <stdio.h>
int main(void)
{
	unsigned int a = 0;
	unsigned int b = 0;

	printf("lcm of %d | %d is: %d\n", a, b, lcm(a, b));
	return (0);
}
*/