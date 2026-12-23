#include <unistd.h>

// " this        time it      will     be    more complex  " 
void	ft_expand_str(char *str)
{
	int	start;
	int	end;

	start = 0;
	while (str[start] == ' ' || str[start] == '\t')
		start++;
	end = start;
	while (str[end])
		end++;
	while (end && (str[--end] == ' ' || str[end] == '\t'))
		;
	while (str[start] && start <= end)
	{
		if (str[start] != ' ' && str[start] != '\t')
		{
			write (1, &str[start], 1);
			start++;
		}
		else
		{
			write (1, "   ", 3);
			while (str[start] == ' ' || str[start] == '\t')
				start++;
		}
	}
}

int main(int ac, char **av)
{
	if (ac == 2)
		ft_expand_str(av[1]);
	write(1, "\n", 1);
	return (0);
}