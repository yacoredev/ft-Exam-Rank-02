
int	get_index(char c, int str_base)
{
	char	*base;
	int		i;

	if (c >= 'a' && c <= 'z')
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	i = 0;
	while (i < str_base)
	{
		if (base[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

int	ft_max_index(char *str, int base)
{
	int	count;

	count = 0;
	while (get_index(str[count], base) >= 0)
		count++;
	return (count);
}

int	ft_power(int base, int power)
{
	int	result;

	result = 1;
	while (power--)
		result *= base;
	return (result);
}
/*
    * handel sign - and base number
    * while max_power >= 0 convert to base 10
	* get the maximum index to do it
*/
int	ft_atoi_base( char *str, int str_base)
{
	long	result;
	int		power;
	int		sign;

	if (str_base > 16 || str_base < 2)
		return (0);
	sign = 1;
	if (*str == '-')
	{
		sign = -1;
		str++;
	}
	power = ft_max_index(str, str_base);
	result = 0;
	while (power-- > 0)
	{ 
		result += ft_power(str_base, power)
			* get_index(*str, str_base);
		str++;
	}
	return (result * sign);
}

/*
#include <stdio.h>
#include <limits.h>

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
	printf("%d\n", ft_atoi_base("12G45", 16));           // 18
	printf("%d\n", ft_atoi_base("10201", 2));            // 2
	printf("%d\n", ft_atoi_base("123", 2));              // 1

	// // Invalid bases
	printf("%d\n", ft_atoi_base("123", 1));              // Invalid
	printf("%d\n", ft_atoi_base("123", 17));             // Invalid
	printf("%d\n", ft_atoi_base(" ", 16));                // Invalid

	printf("%d\n", ft_atoi_base("F F", 16));                // 15

	return (0);
}
*/