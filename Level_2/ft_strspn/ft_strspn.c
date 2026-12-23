#include <stddef.h>

int	is_inaccept(const char *accept, const char c)
{
	while (*accept)
	{
		if (*accept == c)
			return (1);
		accept++;
	}
	return (0);
}

size_t	ft_strspn(const char *s, const char *accept)
{
	size_t	len;

	len = 0;
	while (*s && is_inaccept(accept, *s++))
		len++;
	return (len);
}

/*
#include <stdio.h>
#include <string.h>
int	main(int ac, char **av)
{
	if (ac != 3)	return 1;
	printf("size: %zu\n", ft_strspn(av[1], av[2]));
	printf("size: %zu\n", strspn(av[1], av[2]));

	return (0);
}
*/