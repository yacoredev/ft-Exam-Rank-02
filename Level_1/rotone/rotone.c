#include <unistd.h>

char	change_statu(char c)
{
	if (c == 'z')
		return ('a');
	return ('A');
}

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
			if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
			{
				if (c == 'z' || c == 'Z')
					c = change_statu(c);
				else	
					c++;
			}
			write (1, &c, 1);
			str++;
		}
	}
	write (1, "\n", 1);
	return (0);
}