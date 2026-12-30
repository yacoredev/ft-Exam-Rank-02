#include <stdlib.h>

/*	We should not use "free" to free memory if we are not asked to do so  */
char	**free_mem(char **arr, int i)
{
	while (i--)
		free(arr[i]);
	free(arr);
	return (NULL);
}

int	ft_is_space(char c)
{
	return (c == ' ' || (c >= '\t' && c <= '\r'));
}

int	ft_count_words(char *s)
{
	int	count;

	count = 0;
	while (*s)
	{
		while (ft_is_space(*s))
			s++;
		if (*s)
		{
			count++;
			while (*s && !ft_is_space(*s))
				s++;
		}
	}
	return (count);
}

int	ft_wordlen(char *s, int *pos)
{
	int	len;

	while (ft_is_space(s[*pos]))
		(*pos)++;
	if (s[*pos])
	{
		len = 0;
		while (s[len + *pos] && !ft_is_space(s[len + *pos]))
			len++;
	}
	return (len);
}
char	*ft_get_word(char *s, int *pos)
{
	char *word;
	int	i;

	word = malloc(ft_wordlen(s, pos) + 1);
	if (!word)
		return (NULL);
	i = 0;
	while (s[*pos] && !ft_is_space(s[*pos]))
		word[i++] = s[(*pos)++];
	word[i] = '\0';
	return (word);
}

char	**ft_split(char *str)
{
	char	**arr;
	int		size;
	int		pos;
	int		i;

	size = ft_count_words(str);
	arr = malloc((size + 1) * sizeof(char *));
	if (!arr)
		return (NULL);
	pos = 0;
	i = 0;
	while (size--)
	{
		arr[i] = ft_get_word(str, &pos);
		if (!arr[i])
			return (free_mem(arr, i));
		i++;
	}
	arr[i] = NULL;
	return (arr);
}

/*
#include <stdio.h>
int	main(int ac, char **av)
{
	if (ac != 2)	return 1;
	char	**re  = ft_split(av[1]);
	int	i;

	i = 0;
	while (re[i])
	{
		printf("%s\n", re[i]);
		free(re[i]);
		i++;
	}
	free(re);
	return (0);
}
*/