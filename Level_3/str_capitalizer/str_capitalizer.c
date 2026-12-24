#include <unistd.h>

void to_lower(char c)
{
	if (c >= 'A' && c <= 'Z')
		c += 32;
	write (1, &c, 1);
}

void to_upper(char c)
{
	if (c >= 'a' && c <= 'z')
		c -= 32;
	write (1, &c, 1);
}

void	str_capitalizer(char *str)
{
	while (*str)
	{
		if (*str == ' ' || *str == '\t')
			write (1, str++, 1);
		else
		{
			to_upper(*str++);
			while (*str && *str != ' ' && *str != '\t')
				to_lower(*str++);
		}
	}
}

int	main(int ac, char **av)
{
	int	i;

	if (ac > 1)
	{
		i = 1;
		while (i < ac)
		{
			str_capitalizer(av[i]);
			write (1, "\n", 1);
			i++;
		}
	}
	else
		write (1, "\n", 1);
	return (0);
}