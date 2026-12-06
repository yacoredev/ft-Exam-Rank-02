#include <unistd.h>

void	ft_putnchar(char c, int i)
{
	while (i)
	{
		write (1, &c, 1);
		i--;
	}
}

void	ft_repeat_alpha(char *str)
{
	while (*str)
	{
		if (*str >= 'a' && *str <= 'z')
			ft_putnchar(*str, *str - 'a' + 1);
		else if (*str >= 'A' && *str <= 'Z')
			ft_putnchar(*str, *str - 'A' + 1);
		else
			write (1, str, 1);
		str++;
	}
}

int main(int argc, char **argv)
{
	if (argc == 2)
		ft_repeat_alpha(argv[1]);
	write (1, "\n", 1);
}