#include "main.h"

/**
 * print_times_table - Prints the n times table
 * @n: The size of the multiplication table
 *
 * Return: Nothing
 */
void print_times_table(int n)
{
	int row;
	int column;
	int result;

	if (n < 0 || n > 15)
		return;

	row = 0;

	while (row <= n)
	{
		column = 0;

		while (column <= n)
		{
			result = row * column;

			if (column == 0)
				_putchar(result + '0');
			else if (result < 10)
			{
				_putchar(',');
				_putchar(' ');
				_putchar(' ');
				_putchar(' ');
				_putchar(result + '0');
			}
			else if (result < 100)
			{
				_putchar(',');
				_putchar(' ');
				_putchar(' ');
				_putchar(result / 10 + '0');
				_putchar(result % 10 + '0');
			}
			else
			{
				_putchar(',');
				_putchar(' ');
				_putchar(result / 100 + '0');
				_putchar((result / 10) % 10 + '0');
				_putchar(result % 10 + '0');
			}

			column++;
		}

		_putchar('\n');
		row++;
	}
}
