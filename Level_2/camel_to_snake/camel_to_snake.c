#include <unistd.h>

int	ft_is_upper(c)
{
	return (c >= 'A' && c <= 'Z');
}

int	main(int argc, char **argv)
{
	char	*str;
	char	c;

	if (argc == 2)
	{
		str = argv[1];
		while(*str)
		{
			c = *str;
			if (ft_is_upper(c))
			{
				c += 32;
				write (1, "_", 1);
			}
			write (1, &c, 1);
			str++;
		}
	}
	write (1, "\n", 1);
	return (0);
}