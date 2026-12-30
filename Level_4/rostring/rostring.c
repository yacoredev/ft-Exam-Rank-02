#include <unistd.h>
#include <stdlib.h>

void	printstring(char *str)
{
	while (*str == ' ' || *str == '\t')
		str++;
	if (*str)
	{
		while (*str)
		{
			if (*str == ' ' || *str == '\t')
			{
				while (*str == ' ' || *str == '\t')
					str++;
				if (*str)
					write (1, " ", 1);
			}
			else
				write (1, str++, 1);
		}
		write (1, " ", 1);
	}
}

int		wordlen(char *str)
{
	int		len;

	len = 0;
	while (*str == ' ' || *str == '\t')
		str++;
	while (*str && *str != ' ' && *str != '\t')
	{
		len++;
		str++;
	}
	return (len);
}

char	*rostring(char *str)
{
	char	*first_word;
	int		size;
	int		i;

	size = wordlen(str) + 1;
	first_word = malloc(size * sizeof(char));
	if (!first_word)
		return (NULL);
	while (*str == ' ' || *str == '\t')
		str++;
	i = 0;
	while (i < size - 1)
		first_word[i++] = *str++;
	first_word[i] = '\0';
	printstring(str);
	return (first_word);
}

void	printword(char *str)
{
	while (*str)
		write (1, str++, 1);
}

#include <stdio.h>
int main(int ac, char **av)
{
	char	*first_word;

    if (ac > 1)
	{
		first_word = rostring(av[1]);
        printword(first_word);
		free(first_word);
	}
    else
        write (1, "\n", 1);
    return (0);
}