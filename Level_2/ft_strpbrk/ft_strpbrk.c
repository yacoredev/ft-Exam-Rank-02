#include <stddef.h>

int	is_ins2(const char *s2, const char c)
{
	while (*s2)
	{
		if (*s2 == c)
			return (1);
		s2++;
	}
	return (0);
}

char	*ft_strpbrk(const char *s1, const char *s2)
{
	while (*s1)
	{
		if (is_ins2(s2, *s1))
			return ((char *)s1);
		s1++;
	}
	return (NULL);
}

/*
#include <stdio.h>
#include <string.h>
int	main(void)
{
	const char	*ptr;

	ptr = ft_strpbrk("abcdef", "fa");
	printf("%s\n", ptr);

	ptr = ft_strpbrk("abcdef", "dc");
	printf("%s\n", ptr);

	ptr = ft_strpbrk("hello", "ole");
	printf("%s\n", ptr);

	ptr = ft_strpbrk("abcdef", "xyz");
	if (!ptr)
		printf("NULL");

	return (0);
}
*/