#include <stdio.h>

int main(void)
{
    int age = 15;
    int joueurs = 3;
    int adulte = 0;
    int reservation = 1;

    if (reservation == 1 && joueurs >= 2 && joueurs <= 6 && age >= 10)
    {
        if (age <= 13 && adulte == 1 && joueurs >= 3)
        {
            printf("Accès autorisé\n");
        }
        else if (age >= 14 && age <= 17 && joueurs >= 4)
        {
            printf("Accès autorisé\n");
        }
        else if ((age >= 14 && age <= 17 && joueurs <= 4 && adulte == 1)
            || age >= 18)
        {
            printf("Accès autorisé\n");
        }
        else
        {
            printf("Accès Refusé\n");
        }
    }
    else
    {
        printf("Accès Refusé\n");
    }
    return (0);
}