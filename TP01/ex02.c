#include <unistd.h>
int main(void){
    int number = 3;
    while (number != 0){
        write(1,"bonjour\n",8);
        number -= 1;
    }
    return 0;
}