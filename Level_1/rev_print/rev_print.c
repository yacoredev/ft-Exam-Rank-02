#include <unistd.h>

char	*ft_lastchar(char *str)
{
	while (*str)
		str++;
	return (--str);
}

void	ft_rev_print(char *str)
{
	char	*last;

	last = ft_lastchar(str);
	while (last >= str)
		write (1, last--, 1);
}

int main(int argc, char **argv)
{
	if (argc == 2)
		ft_rev_print(argv[1]);
	write (1, "\n", 1);
}