#include <stdio.h>

void	ft_print_number_len(int number){
	int	len;
	len = 1;
	while (number / 10 != 0){
		number /= 10;
		len++;
	}
	printf("%d\n", len);
}