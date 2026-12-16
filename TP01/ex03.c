#include <stdio.h>
int main(void){
    int number = 40;
    int limite = 1337;
    while (number < limite-1){
        number += 2;
        printf("%d ",number);
    }
    return 0;
}
