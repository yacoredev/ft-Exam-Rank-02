#include <unistd.h>

char	*ft_strcpy(char *s1, char *s2)
{
	char	*tmp;

	tmp = s1;
	while (*s2)
		*tmp++ = *s2++;
	*tmp = '\0';
	return (s1);
}