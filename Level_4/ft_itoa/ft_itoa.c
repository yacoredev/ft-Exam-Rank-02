#include <stdlib.h>

int	ft_nbrlen(int nbr)
{
	int	len;
	int	i;

	len = 0;
	if (nbr <= 0)
	{
		nbr = -nbr;
		len++;
	}
	i = 0;
	while (nbr)
	{
		nbr /= 10;
		i++;
	}
	return (i + len);
}

char	*ft_itoa(int nbr)
{
	char	*arr;
	int		len;

	len = ft_nbrlen(nbr);
	arr = malloc(len + 1);
	if (!arr)
		return (NULL);
	arr[len] = '\0';
	if (nbr == 0)
	{
		*arr = '0';
		return (arr);
	}
	if (nbr < 0)
	{
		nbr = -nbr;
		*arr = '-';
	}
	while (nbr)
	{
		arr[--len] = nbr % 10 + '0';
		nbr /= 10;
	}
	return (arr);
}

/*
#include <stdio.h>
int	main()
{
	printf("%s", ft_itoa(12));
}
*/