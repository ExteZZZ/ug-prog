#include <stdio.h>
#include <unistd.h>
void ft_print_even_odd(int start, int end){
    int even;
    int odd;
    even = 0;
    odd = 0;
    int mult;
    mult = 1;
    while(start <= end){
        if(start%2 == 0){
            even += start*mult;
            mult *= 10;
        }
        else{
            odd += start*mult;
        }
        start +=1;
    }
    printf("%d\n%d\n", even, odd);
}
int main(void){
    ft_print_even_odd(0,10);
    return 0;
}