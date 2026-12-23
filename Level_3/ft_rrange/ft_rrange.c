#include <stdlib.h>

unsigned int	ft_abs(int n)
{
	if (n < 0)
		return (-n);
	return (n);
}

int	*ft_rrange(int start, int end)
{
	int	*arr;
	int	i;

	arr = malloc((ft_abs(end - start) + 1) * sizeof(int));
	if (!arr)
		return (NULL);
	i = 0;
	if (start <= end)
		while (end >= start)
			arr[i++] = end--;
	else
		while (end <= start)
			arr[i++] = end++;
	return(arr);
}

/*
#include <stdio.h>
int	main(void)
{
	int	start;
	int	end;
	int len;
	int	*arr;
	int	i;

	start = -1;
	end = 2;
	len = ft_abs(end - start);
	arr = ft_rrange(start, end);
	if (!arr)
		return (1);
	i = 0;
	while (i <= len)
	{
		printf("arr[%d]: %d\n", i, arr[i]);
		i++;
	}
	free (arr);
	return (0);
}
*/