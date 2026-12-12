#include <unistd.h>

int main(int ac, char **av)
{
	char	*str;
	char	search;
	char	replace;
	char	c;

	if (ac == 4)
	{
		str = av[1];
		search = av[2][0];
		replace = av[3][0];
		while (*str)
		{
			c = *str;
			if (*str == search)
				c = replace;
			write (1, &c, 1);
			str++;
		}
	}
	write (1, "\n", 1);
	return (0);
}