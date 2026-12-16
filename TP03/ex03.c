#include <unistd.h>

static void	ft_put_number(int n){
	int		div;
	char	c;
	div = 1;
	while (n / div >= 10)
		div *= 10;
	while (div > 0)
	{
		c = n / div % 10 + '0';
		write(1, &c, 1);
		div /= 10;
	}
}
void	ft_triangle_v2(int number)
{
	int	x;
	int	i;
	x = 0;
	while (x <= number)
	{
		if (x > 0)
			write(1, "\n", 1);
		i = 0;
		while (i <= x)
		{
			ft_put_number(i);
			i++;
		}
		x++;
	}
}