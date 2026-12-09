#include <stdio.h>

int main(void)
{
    int compteur = 5;

    if (compteur < 1 || compteur >= 10)
    {
        printf("La valeur de compteur doit être comprise entre 1 et 9.\n");
        return 1;
    }

    for (int ligne = 0; ligne < compteur; ligne++)
    {
        for (int colonne = 0; colonne <= ligne; colonne++)
        {
            if (ligne == 0 ||
                ligne == compteur - 1 ||
                colonne == 0 ||
                colonne == ligne)
            {
                printf("* ");
            }
            else
            {
                printf("# ");
            }
        }

        printf("\n");
    }

    return 0;
}