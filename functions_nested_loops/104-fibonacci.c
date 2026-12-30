#include <stdio.h>

/**
 * print_fibonacci - Prints one Fibonacci number
 * @high: The high part of the number
 * @low: The low part of the number
 *
 * Return: Nothing
 */
void print_fibonacci(unsigned long int high, unsigned long int low)
{
	if (high == 0)
		printf("%lu", low);
	else
		printf("%lu%09lu", high, low);
}

/**
 * next_fibonacci - Calculates the next Fibonacci number
 * @first_high: High part of the first number
 * @first_low: Low part of the first number
 * @second_high: High part of the second number
 * @second_low: Low part of the second number
 * @next_high: Address of the next high part
 * @next_low: Address of the next low part
 *
 * Return: Nothing
 */
void next_fibonacci(unsigned long int first_high,
	unsigned long int first_low, unsigned long int second_high,
	unsigned long int second_low, unsigned long int *next_high,
	unsigned long int *next_low)
{
	unsigned long int carry;

	*next_low = first_low + second_low;
	carry = 0;

	if (*next_low >= 1000000000)
	{
		*next_low -= 1000000000;
		carry = 1;
	}

	*next_high = first_high + second_high + carry;
}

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
	int count;

	first_high = 0;
	first_low = 1;
	second_high = 0;
	second_low = 2;

	for (count = 0; count < 98; count++)
	{
		print_fibonacci(first_high, first_low);
		if (count < 97)
			printf(", ");
		next_fibonacci(first_high, first_low, second_high,
			second_low, &next_high, &next_low);
		first_high = second_high;
		first_low = second_low;
		second_high = next_high;
		second_low = next_low;
	}
	printf("\n");
	return (0);
}
