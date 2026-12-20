#include <unistd.h>

int	is_space(char c)
{
	return (c == ' ' || (c >= '\t' && c <= '\r'));
}

void	ft_last_word(char *str)
{
	int	start;
	int	end;

	end = 0;
	while (str[end])
		end++;
	end--;
	while (end >= 0 && is_space(str[end]))
		end--;
	start = end;
	while (start >= 0 && !is_space(str[start]))
		start--;
	start++;
	while (start <= end)
		write (1, &str[start++], 1);
}

int	main(int ac, char **av)
{
	if (ac == 2)
		ft_last_word(av[1]);
	write (1, "\n", 1);
	return (0);
}