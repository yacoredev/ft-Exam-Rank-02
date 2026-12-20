
int	max(int* tab, unsigned int len)
{
	int	max;
	int	i;

	if (!len)
		return (0);
	max = *tab;
	i = 0;
	while (i < len)
	{
		if (tab[i] > max)
			max = tab[i];
		i++;
	}
	return (max);
}

/*
#include <stdio.h>
int main()
{
	int tab[] = {2, 1, 7, -8};
	int	size = sizeof(tab) / sizeof(tab[0]);

	printf("max: %d\n", max(tab, size));
	return (0);
}
*/