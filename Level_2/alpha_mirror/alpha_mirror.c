#include <unistd.h>

int	main(int argc, char **argv)
{
	char	*str;
	char	c;

	// idea: 26 alpha - position of alpha = opposit alpha
	if (argc == 2)
	{
		str = argv[1];
		while(*str)
		{
			c = *str;
			if (*str >= 'a' && *str <= 'z')
				c = ('z' - *str) + 'a';
			if (*str >= 'A' && *str <= 'Z')
				c = ('Z' - *str) + 'A';
			write (1, &c, 1);
			str++;
		}
	}
	write (1, "\n", 1);
	return (0);
}