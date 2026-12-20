
char	*ft_strrev(char *str)
{
	char	tmp;
	int	start;
	int	end;

	end = 0;
	while (str[end])
		end++;
	end--;
	start = 0;
	while (start < end)
	{
		tmp = str[start];
		str[start] = str[end];
		str[end] = tmp;
		start++;
		end--;
	}
	return (str);
}
/*
#include <stdio.h>
int main(int c, char **v)
{
	if (c != 2)
		return (1);

	printf("%s\n", ft_strrev(v[1]));
}
*/