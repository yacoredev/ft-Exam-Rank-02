#include <unistd.h>

int	ft_strlen(char *s)
{
	int	count;

	count = 0;
	while (*s)
	{
		count++;
		s++;
	}
	return (count);
}

void	ft_putstr(char *str)
{
	if (str)
		write (1, str, ft_strlen(str));
}