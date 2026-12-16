#include <unistd.h>

void	ft_triangle(int number)
{
	int	line;
	int	col;

	line = 1;
	while (line <= number)
	{
		if (line > 1)
			write(1, "\n", 1);
		col = 0;
		while (col < line)
		{
			write(1, "*", 1);
			col++;
		}
		line++;
	}
}