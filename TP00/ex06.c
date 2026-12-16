#include <stdio.h>

int main(void){
    int age;
    age = 15;
    if(age >= 60){
        printf("bonjour papy !\n");
    }
    else if(age >= 30){
        printf("bonjour monsieur !\n");
    }
    else if(age >= 14){
        printf("bonjour jeune homme !\n");
    }
    else if(age >= 1){
        printf("bonjour mon petit !\n");
    }
    else if(age <= 1){
        printf("bonjour bébé !\n");
    }
}