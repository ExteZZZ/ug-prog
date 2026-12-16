#include <stdio.h>

static void	ft_print_line(char *label, long long start, long long end, int odd){
	int	found;

	found = 0;
	while (start <= end)
	{
		if ((start % 2 != 0) == odd){
			if (found == 0)
				printf("%s : ", label);
			printf("%lld", start);
			found = 1;
		}
		start++;
	}
	if (found == 1)
		printf("\n");
}

void	ft_print_even_odd(int start, int end){
	ft_print_line("Even", start, end, 0);
	ft_print_line("Odd", start, end, 1);
}