#include <stdio.h>

/**
 * main - Finds and prints the largest prime factor
 * of the number 612852475143
 *
 * Return: Always 0
 */
int main(void)
{
	unsigned long int n = 612852475143;
	unsigned long int factor = 2;

	while (factor * factor <= n)
	{
		if (n % factor == 0)
			n /= factor;
		else
			factor++;
	}

	printf("%lu\n", n);

	return (0);
}
