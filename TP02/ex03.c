#include <stdio.h>
#include <unistd.h>
int ft_cumulative(int number){
    int R = 0;
    while(number > 0){
        R += number;
        number -= 1;
    }
    return R;
}

int main(void){
    printf("%d",ft_cumulative(10));
    return 0;
}