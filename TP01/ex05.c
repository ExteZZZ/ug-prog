#include <stdio.h>
int main(void){
    int number;
    int R;
    R = 0;
    number = 10;
    while(number > 0){
        R += number;
        number -= 1;
    }
    printf("%d",R);
}
    
