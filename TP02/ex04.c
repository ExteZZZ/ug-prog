#include <stdio.h>
#include <unistd.h>
int ft_print_number_len(int number){
    int len = 0;
    while(number > 0){
        number /= 10;
        len += 1;
    }
    return len;
}

int main(void){
    printf("%d",ft_print_number_len(12345));
    return 0;
}