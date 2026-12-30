#include <stdio.h>

/**
 * main - Prints the first 98 Fibonacci numbers
 *
 * Return: Always 0
 */
int main(void)
{
	unsigned long int first_high, first_low;
	unsigned long int second_high, second_low;
	unsigned long int next_high, next_low;
	unsigned long int carry;
	int count;

	first_high = 0;
	first_low = 1;
	second_high = 0;
	second_low = 2;

	for (count = 0; count < 98; count++)
	{
		if (first_high == 0)
			printf("%lu", first_low);
		else
			printf("%lu%09lu", first_high, first_low);

		if (count < 97)
			printf(", ");

		next_low = first_low + second_low;
		carry = 0;

		if (next_low >= 1000000000)
		{
			next_low -= 1000000000;
			carry = 1;
		}

		next_high = first_high + second_high + carry;

		first_high = second_high;
		first_low = second_low;
		second_high = next_high;
		second_low = next_low;
	}

	printf("\n");

	return (0);
}
