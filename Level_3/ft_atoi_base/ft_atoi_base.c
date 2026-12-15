
int	max_index(const char *str)
{
	int	count;

	count = 0;
	while (*str)
	{
		count++;
		str++;
	}
	return (--count);
}

int	get_index(char c, int str_base)
{
	char	*base;
	int		i;

	if (c >= 'a' && c <= 'z')
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";

	i = 0;
	while (base[i] && base[i] != c)
		i++;
	if (!base[i] || i >= str_base)
		return (-1);
	return (i);
}

int	ft_power(int base, int power)
{
	int	result;

	result = 1;
	while (power)
	{
		result *= base;
		power--;
	}
	return (result);
}

int	ft_atoi_base(const char *str, int str_base)
{
	long	result;
	int		max_idx;
	int		index;
	int		sign;

	sign = 1;
	result = 0;
	if (*str == '-')
	{
		sign = -1;
		str++;
	}
	max_idx = max_index(str);
	if (max_idx < 0 || str_base > 16 || str_base < 2)
		return (0);
	while (*str)
	{
		index = get_index(*str, str_base);
		if (index < 0)
			return (0);
		result += ft_power(str_base, max_idx) * index;
		max_idx--;
		str++;
	}
	return (result * sign);
}

/*
#include <stdio.h>
#include <limits.h>

int	ft_atoi_base(const char *str, int str_base);

int	main(void)
{
	// Different bases
	printf("%d\n", ft_atoi_base("101101101", 2));       // 365
	printf("%d\n", ft_atoi_base("1234567", 8));          // 342391
	printf("%d\n", ft_atoi_base("1A2B3C", 16));          // 1715004
	printf("%d\n", ft_atoi_base("32103", 4));            // 915

	// Uppercase + negative
	printf("%d\n", ft_atoi_base("-7FFFFFFF", 16));       // -2147483647
	printf("%d\n", ft_atoi_base("-ABCDEF", 16));         // -11259375

	// Leading zeros
	printf("%d\n", ft_atoi_base("0000001010", 2));       // 10
	printf("%d\n", ft_atoi_base("0000FFFF", 16));        // 65535

	// Single character
	printf("%d\n", ft_atoi_base("F", 16));               // 15
	printf("%d\n", ft_atoi_base("1", 2));                // 1

	// Large values
	printf("%d\n", ft_atoi_base("7FFFFFFF", 16));        // INT_MAX
	printf("%d\n", ft_atoi_base("-80000000", 16));       // INT_MIN

	// Invalid characters
	printf("%d\n", ft_atoi_base("12G45", 16));           // Invalid
	printf("%d\n", ft_atoi_base("10201", 2));            // Invalid
	printf("%d\n", ft_atoi_base("123", 2));              // Invalid

	// Invalid bases
	printf("%d\n", ft_atoi_base("123", 1));              // Invalid
	printf("%d\n", ft_atoi_base("123", 17));             // Invalid

	// Empty string
	printf("%d\n", ft_atoi_base("", 16));                // Invalid

	return (0);
}
*/