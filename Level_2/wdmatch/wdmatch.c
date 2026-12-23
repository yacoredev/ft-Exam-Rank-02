#include <unistd.h>

void	ft_putstr(char *str)
{
	while (*str)
		write (1, str++, 1);
}

int	ft_wdmatch(char *s1, char *s2)
{
	while (*s2)
	{
		if (*s2 == *s1)
			s1++;
		s2++;
	}
	if (!*s1)
		return (1);
	return (0);
}

int	main(int ac, char **av)
{
	if (ac == 3)
		if (ft_wdmatch(av[1], av[2]))
			ft_putstr(av[1]);
	write (1, "\n", 1);
	return (0);
}