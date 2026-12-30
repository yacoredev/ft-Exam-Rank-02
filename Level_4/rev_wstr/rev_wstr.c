#include <unistd.h>
#include <stdlib.h>

// methode 1
void	print_word(char *str, int start, int end)
{
	while (start <= end)
		write (1, &str[start++], 1);
}

void    rev_wstr(char *str)
{
	int		start;
	int		end;
	int		i;
	
	i = 0;
	while (str[i])
		i++;
	--i;
	while (i >= 0)
	{
		if (str[i] == ' ')
			i--;
		end = i;
		while (i >= 0 && str[i] != ' ')
			i--;
		start = i + 1;
		print_word(str, start, end);
		if (start)
			write (1, " ", 1);
	}
}

int main(int ac, char **av)
{
    if (ac == 2)
        rev_wstr(av[1]);
    else
        write (1, "\n", 1);
    return (0);
}

// methode 2
/*
int    allocate_words(char **arr, char *str)
{
    size_t  len;
    int     start;
    int     pos;
    int     i;
    int     j;

    pos = 0;
    i = 0;
    while (str[pos])
    {
        if (str[pos] != ' ')
        {
            len = 0;
            start = pos;
            while (str[pos] && str[pos] != ' ')
            {
                len++;
                pos++;
            }
            arr[i] = malloc(len + 1);
            if (!arr[i])
            {
                while (i--)
                    free(arr[i]);
                free(arr);
                return (1);
            }
            j = 0;
            while (start < pos)
                arr[i][j++] = str[start++];
            arr[i++][j] = '\0';
        }
        else
            pos++;
    }
    arr[i] = NULL;
	return (0);
}

int     ft_count_word(char *str)
{
    int     count;

    count = 0;
    while (*str)
    {
        if (*str != ' ')
        {
            count++;
            while (*str && *str != ' ')
                str++;
        }
        else
            str++;
    }
    return (count);
}

void	ft_print_words(char **arr, int size)
{
	int	i;
	int	j;

	i = size - 2;
	while (i >= 0)
	{
		j = 0;
		while (arr[i][j])
			write (1, &arr[i][j++], 1);
		if (i)
			write(1, " ", 1);
		i--;
	}
}

void    rev_wstr(char *str)
{
    char    **arr;
    int     size;
	int		i;
    
    size = ft_count_word(str) + 1;
    arr = malloc(sizeof(char *) * size);
    if (!arr)
        return ;
    if (allocate_words(arr, str))
		return ;
    ft_print_words(arr, size);
    i = 0;
    while(arr[i])
        free(arr[i++]);
    free(arr);
}

int main(int ac, char **av)
{
    if (ac == 2)
        rev_wstr(av[1]);
    else
        write (1, "\n", 1);
    return (0);
}
*/