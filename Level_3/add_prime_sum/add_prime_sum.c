#include <unistd.h>

void	ft_putnbr(long n)
{
	char	c;

	if (n > 9)
		ft_putnbr(n / 10);
	c = n % 10 + 48;
	write (1, &c, 1);
}

int	ft_atoi(char *s)
{
	int	n;

	while (*s == ' ' || (*s >= '\t' && *s <= '\r'))
		s++;
	if (*s == '-' || *s == '+')
	{
		if (*s == '-')
			return (0);
		s++;
	}
	n = 0;
	while (*s >= '0' && *s <= '9')
	{
		n = n * 10 + (*s - 48);
		s++;
	}
	return (n);
}

int	is_prime(int n)
{
	int	i;

	i = 2;
	while (i < n)
	{
		if (n % i == 0)
			return (0);
		i++;
	}
	return (1);
}

int	add_prime_sum(int num)
{
	int	i;
	int	sum;

	sum = 0;
	i = 2;
	while(i <= num)
	{
		if (is_prime(i))
			sum += i;
		i++;
	}
	return (sum);
}

int	main(int ac, char **av)
{
	if (ac == 2)
		ft_putnbr(add_prime_sum(ft_atoi(av[1])));
	else
		write (1, "0", 1);
	write (1, "\n", 1);
	return (0);
}