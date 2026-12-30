#include <stdio.h>

int main(void)
{
	unsigned long n;
	unsigned long factor;
	unsigned long largest;

	n = 612852475143UL;
	factor = 2;
	largest = 1;

	while (n > 1)
	{
		if (n % factor == 0)
		{
			largest = factor;
			n /= factor;
		}
		else
		{
			factor++;
		}
	}

	printf("%lu\n", largest);
	return (0);
}
