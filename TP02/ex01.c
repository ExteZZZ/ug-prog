#include <stdio.h>
#include <unistd.h>
void ft_print(void){
	write(1,"you better scramble like an before you get folded like an omelette\n",67);
}
void ft_print_more(int number){
    while(number > 0){
        ft_print();
        number -= 1;
    }
}
int main(void){
    ft_print_more(5);
    return 0;
}