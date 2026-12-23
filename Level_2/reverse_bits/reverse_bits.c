
unsigned char	reverse_bits(unsigned char octet)
{
	int	result;
	int	factor;
	int	i;

	factor = 128;
	result = 0;
	i = 0;
	while (i < 8)
	{
		if (octet >> i & 1)
			result += factor;
		factor /= 2;
		i++;
	}
	return ((unsigned char)result);
}
/*
#include <stdio.h>
int main()
{
	unsigned char octet = 45;
	
	int i = 8;
	while (i--)
	{
		printf("%d", (octet >> i & 1));
	}
	printf ("\n");

	octet = reverse_bits(octet);

	i = 8;
	while (i--)
	{
		printf("%d", (octet >> i & 1));
	}
}
*/