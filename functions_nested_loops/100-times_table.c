#include "main.h"

/**
 * print_number - Prints a number with proper spacing
 * @number: The number to print
 * @first: Indicates the first number in the row
 *
 * Return: Nothing
 */
void print_number(int number, int first)
{
	if (!first)
	{
		_putchar(',');
		_putchar(' ');
		if (number < 10)
			_putchar(' ');
		if (number < 100)
			_putchar(' ');
	}

	if (number >= 100)
		_putchar(number / 100 + '0');
	if (number >= 10)
		_putchar((number / 10) % 10 + '0');
	_putchar(number % 10 + '0');
}

/**
 * print_times_table - Prints the n times table
 * @n: The size of the multiplication table
 *
 * Return: Nothing
 */
void print_times_table(int n)
{
	int row, column;

	if (n < 0 || n > 15)
		return;

	for (row = 0; row <= n; row++)
	{
		for (column = 0; column <= n; column++)
			print_number(row * column, column == 0);
		_putchar('\n');
	}
}
