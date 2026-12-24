#include <unistd.h>

int	ft_atoi(char *s)
{
	int	nbr;

	nbr = 0;
	while (*s >= '0' && *s <= '9')
	{
		nbr = nbr * 10 + (*s - 48);
		s++;
	}
	return (nbr);
}

void	ft_putnbr(int n)
{
	char	c;

	if (n > 9)
		ft_putnbr(n / 10);
	c = n % 10 + 48;
	write (1, &c, 1);
}

void	tab_mult(int n)
{
	char	c;
	int	i;

	i = 1;
	while (i <= 9)
	{
		c = i + '0';
		write (1, &c, 1);
		write (1, " x ", 3);
		ft_putnbr(n);
		write (1, " = ", 3);
		ft_putnbr(i * n);
		write (1, "\n", 1);
		i++;
	}
}

int main(int ac, char **av)
{
	if (ac > 1)
		tab_mult(ft_atoi(av[1]));
	else
		write (1, "\n", 1);
}