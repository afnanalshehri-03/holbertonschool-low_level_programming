#include "main.h"

/**
 * print_positive - Prints a positive integer
 * @n: Number to print
 *
 * Return: Nothing
 */
static void print_positive(int n)
{
	if (n / 10 != 0)
		print_positive(n / 10);

	_putchar((n % 10) + '0');
}

/**
 * print_negative - Prints a negative integer
 * @n: Number to print
 *
 * Return: Nothing
 */
static void print_negative(int n)
{
	if (n / 10 != 0)
		print_negative(n / 10);

	_putchar(-(n % 10) + '0');
}

/**
 * print_number - Prints an integer
 * @n: Number to print
 *
 * Return: Nothing
 */
void print_number(int n)
{
	if (n < 0)
	{
		_putchar('-');
		print_negative(n);
	}
	else
	{
		print_positive(n);
	}
}
