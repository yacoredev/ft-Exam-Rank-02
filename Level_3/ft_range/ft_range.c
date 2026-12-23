#include <stdlib.h>

unsigned int	ft_abs(int n)
{
	if (n < 0)
		return (-n);
	return (n);
}

int	*ft_range(int start, int end)
{
	int	*arr;
	int	i;

	arr = malloc((ft_abs(end - start) + 1) * sizeof(int));
	if (!arr)
		return (NULL);
	i = 0;
	if (start <= end)
		while (start <= end)
			arr[i++] = start++;
	else
		while (start >= end)
			arr[i++] = start--;
	return(arr);
}
/*
#include <stdio.h>
int	main(void)
{
	int	*arr;
	int	i;
	int	start;
	int	end;

	start = 0;
	end = -3;
	arr = ft_range(start, end);
	if (!arr)
		return (1);
	i = 0;
	while (i <= ft_abs(end - start))
	{
		printf("arr[%d] = %d\n", i, arr[i]);
		i++;
	}
	free(arr);
	return (0);
}
*/