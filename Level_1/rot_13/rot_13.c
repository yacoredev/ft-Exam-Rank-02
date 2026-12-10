#include <unistd.h>

int main(int ac, char **av)
{
	char	*str;
	char	c;

	if (ac == 2)
	{
		str = av[1];
		while (*str)
		{
			c = *str;
			if ((c >= 'a' && c <= 'm') || (c >= 'A' && c <= 'M'))
				c += 13;
			else if ((c >= 'n' && c <= 'z') || (c >= 'N' && c <= 'Z'))
				c -= 13;
			write (1, &c, 1);
			str++;
		}
	}
	write (1, "\n", 1);
}