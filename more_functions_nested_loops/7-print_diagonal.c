#include "main.h"

/**
 * print_diagonal - Draws a diagonal line in the terminal
 * @n: The number of backslashes to print
 */
void print_diagonal(int n)
{
	int line;
	int space;

	if (n <= 0)
		_putchar('\n');
	line = 0;
	while (line < n)
	{
		space = 0;
		while (space < line)
		{
			_putchar(' ');
			space++;
		}
		_putchar('\\');
		_putchar('\n');
		line++;
	}
}
