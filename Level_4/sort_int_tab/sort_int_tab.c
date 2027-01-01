void	swap(int *a, int *b)
{
	int	tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

void	sort_int_tab(int *tab, unsigned int size)
{
	int	i;
	int	j;

	if (!size)
		return ;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (tab[i] > tab[j])
				swap(&tab[i], &tab[j]);
			j++;
		}
		i++;
	}
}
/*
#include <stdio.h>
int	main()
{
	int	arr[] = {5, 2, 1, 4, 3};
	int	size = sizeof(arr) / sizeof(arr[0]);
	
	sort_int_tab(arr, size);
	for (int i = 0; i < size; i++)
		printf("%d ", arr[i]);

}
*/