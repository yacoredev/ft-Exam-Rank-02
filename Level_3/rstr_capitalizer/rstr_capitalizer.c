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

int	is_space(char c)
{
	return (c == ' ' || c == '\t');
}

void	rstr_capitalizer(char *str)
{
	while (*str)
	{
		if (is_space(*str))
			write (1, str++, 1);
		else
		{
			while (*str && !is_space(*str))
			{
				if (!*(str + 1) || is_space(*(str + 1)))
				{
					to_upper(*str);
					str++;
					break ;
				}
				to_lower(*str++);
			}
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
			rstr_capitalizer(av[i]);
			write (1, "\n", 1);
			i++;
		}
	}
	else
		write (1, "\n", 1);
	return (0);
}