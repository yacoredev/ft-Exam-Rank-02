#include <unistd.h>

void	ft_hidenp(char *s1, char *s2)
{
	while (*s2)
	{
		if (*s2 == *s1)
			s1++;
		if (!*s1)
		{
			write (1, "1", 1);
			return ;
		}
		s2++;
	}
	write (1, "0", 1);
}

int	main(int ac, char **av)
{
	if (ac == 3)
		ft_hidenp(av[1], av[2]);
	write (1, "\n", 1);
	return (0);
}