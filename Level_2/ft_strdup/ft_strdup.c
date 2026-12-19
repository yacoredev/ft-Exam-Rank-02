#include <stdlib.h>

size_t	ft_strlen(char *str)
{
	size_t	len;

	len = 0;
	while (*str)
	{
		len++;
		str++;
	}
	return (len);
}

char	*ft_strdup(char *src)
{
	char	*dup;
	char	*tmp;
	size_t	len;

	dup = malloc(ft_strlen(src) + 1);
	tmp = dup;
	while (*src)
		*tmp++ = *src++;
	*tmp = '\0';
	return (dup);
}

/*
#include <stdio.h>
#include <string.h>
int	main(void)
{
	char	*s;
	char	*dup;

	s = "hello";
	dup = ft_strdup(s);
	printf("%s\n", dup);
	printf("Same content: %d\n", strcmp(s, dup) == 0);
	printf("Different address: %d\n", s != dup);
	free(dup);

	s = "";
	dup = ft_strdup(s);
	printf("Empty: '%s'\n", dup);
	free(dup);

	s = "Hello World";
	dup = ft_strdup(s);
	dup[0] = 'Y';
	printf("Original: %s\n", s);
	printf("Duplicate: %s\n", dup);
	free(dup);

	return (0);
}
*/