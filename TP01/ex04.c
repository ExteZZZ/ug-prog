#include <math.h>
#include <stdio.h>
int main(void){
    int a;
    int b;
    int c;
    a = 2;
    b = 3;
    c = 1;
    int Delta = (b*b) - (4*a*c);
    int x = -b / (2*a);
    int x1 = (-b - sqrt(Delta)) / (2*a);
    int x2 = (-b + sqrt(Delta)) / (2*a);
    if(Delta > 0){
        printf("Delta = %d, Il existe 2 solutions x1 = %d, x2 = %d \n",Delta,x1,x2);
    }
    else if(Delta == 0){
        printf("Delta = 0 Il existe 1 solution x = %d \n,",x);
    }
    else{
        printf("Il n'existe aucune solution\n");
    }
    return 0;
}
    