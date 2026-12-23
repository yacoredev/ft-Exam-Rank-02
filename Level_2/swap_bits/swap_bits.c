
// method1
unsigned char	swap_bits(unsigned char octet)
{
	int	result;
	int	factor;
	int	i;

	factor = 128;
	result = 0;
	i = 4;
	while (i--)
	{
		if (octet >> i & 1)
			result += factor;
		factor /= 2;
	}
	i = 8;
	while (i-- > 4)
	{
		if (octet >> i & 1)
			result += factor;
		factor /= 2;
	}
	return ((unsigned char)result);
}
// method2
/*
unsigned char	swap_bits(unsigned char octet)
{
	return ((octet >> 4) | (octet << 4));
}
*/
/*
	0100  0001:  				// 65   
					0000 0100 	// 4 
    	         or 0001 0000	// 16
        	        0001 0100	// 20
*/
#include <stdio.h>
int main()
{
	unsigned char octet = 65;
	
	int i = 8;
	while (i--)
	{
		printf("%d", (octet >> i & 1));
	}
	printf ("\n");

	octet = swap_bits(octet);

	i = 8;
	while (i--)
	{
		printf("%d", (octet >> i & 1));
	}
}