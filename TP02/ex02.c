#include <stdio.h>
#include <unistd.h>
int ft_is_even(int number){
    if(number%2 == 0){
        return 1;
    }
    else{
        return 0;
    }
}
int main(void){
    printf("%d",ft_is_even(12));
    return 0;
}