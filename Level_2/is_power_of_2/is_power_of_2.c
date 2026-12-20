
int	is_power_of_2(unsigned int n)
{
	if (n == 0)
		return (0);
	while (n % 2 == 0)
		n /= 2;
	return (n == 1);
}
/*
#include <stdio.h>
int	main(void)
{
	printf("%d\n", is_power_of_2(1));    // 1
	printf("%d\n", is_power_of_2(2));    // 1
	printf("%d\n", is_power_of_2(4));    // 1
	printf("%d\n", is_power_of_2(8));    // 1
	printf("%d\n", is_power_of_2(16));   // 1
	printf("%d\n", is_power_of_2(32));   // 1
	printf("%d\n", is_power_of_2(12));   // 0
	printf("%d\n", is_power_of_2(10));   // 0
	printf("%d\n", is_power_of_2(0));    // 0
	printf("%d\n", is_power_of_2(-2));   // 0
	printf("%d\n", is_power_of_2(-8));   // 0
	return (0);
}
*/