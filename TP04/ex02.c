#include <unistd.h>

static void	ft_putchar(char c)
{
	write(1, &c, 1);
}

static void	ft_print_row(int x, char left, char mid, char right)
{
	int	i;

	ft_putchar(left);
	i = 1;
	while (i < x - 1)
	{
		ft_putchar(mid);
		i++;
	}
	if (x > 1)
		ft_putchar(right);
	ft_putchar('\n');
}

void	ft_square_three(int x, int y)
{
	int	row;

	if (x <= 0 || y <= 0)
		return ;
	ft_print_row(x, 'A', 'B', 'C');
	row = 1;
	while (row < y - 1)
	{
		ft_print_row(x, 'B', ' ', 'B');
		row++;
	}
	if (y > 1)
		ft_print_row(x, 'A', 'B', 'C');
}