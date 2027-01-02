#include "main.h"

/**
 * times_table - Prints the 9 times table, starting with 0
 */
void times_table(void)
{
	int row;
	int col;
	int result;

	row = 0;
	while (row <= 9)
	{
		_putchar('0');
		col = 1;
		while (col <= 9)
		{
			result = row * col;
			_putchar(',');
			_putchar(' ');
			if (result < 10)
				_putchar(' ');
			else
				_putchar(result / 10 + '0');
			_putchar(result % 10 + '0');
			col++;
		}
		_putchar('\n');
		row++;
	}
}
