#include <stddef.h>

int	is_inreject(const char *reject, const char c)
{
	while (*reject)
	{
		if (*reject == c)
			return (1);
		reject++;
	}
	return (0);
}

size_t	ft_strcspn(const char *s, const char *reject)
{
	size_t	len;

	len = 0;
	while (*s && !is_inreject(reject, *s++))
		len++;
	return (len);
}

/*
#include <stdio.h>
#include <string.h>
int	main(int ac, char **av)
{
	if (ac != 3)	return 1;
	printf("size: %zu\n", ft_strcspn(av[1], av[2]));
	printf("size: %zu\n", strcspn(av[1], av[2]));

	return (0);
}
*/