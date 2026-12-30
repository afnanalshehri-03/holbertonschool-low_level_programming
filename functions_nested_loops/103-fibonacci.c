#include <stdio.h>

/**
 * main - Sums even Fibonacci numbers not exceeding 4000000
 *
 * Return: Always 0
 */
int main(void)
{
	unsigned long int first;
	unsigned long int second;
	unsigned long int next;
	unsigned long int sum;

	first = 1;
	second = 2;
	sum = 0;

	while (first <= 4000000)
	{
		if (first % 2 == 0)
			sum += first;

		next = first + second;
		first = second;
		second = next;
	}

	printf("%lu\n", sum);

	return (0);
}
