#include <unistd.h>

int	ft_atoi(char *s)
{
	int	n;

	n = 0;
	while (*s >= '0' && *s <= '9')
	{
		n = n * 10 + (*s - 48);
		s++;
	}
	return (n);
}

void	print_hex(char *hex, int n)
{
	char	c;

	if (n > 15)
		print_hex(hex, n / 16);
	c = hex[n % 16];
	write (1, &c, 1);
}

int	main(int ac, char **av)
{
	char	*hex;

	hex = "0123456789abcdef";
	if (ac == 2)
		print_hex(hex, ft_atoi(av[1]));
	write (1, "\n", 1);
	return (0);
}