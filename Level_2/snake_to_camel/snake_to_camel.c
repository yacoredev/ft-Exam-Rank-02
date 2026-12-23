#include <unistd.h>

char	to_upper(char c)
{
	if (c >= 'a' && c <= 'z')
		c -= 32;
	return (c);
}

int	main(int ac, char **av)
{
	char	*str;
	char	c;
	int	i;

	if (ac == 2)
	{
		str = av[1];
		i = 0;
		while (str[i])
		{
			c = str[i];
			if (c == '_')
			{
				if (str[i + 1])
					c = to_upper(str[++i]);
			}
			if (c != '_')
				write (1, &c, 1);
			i++;
		}
	}
	return (0);
}