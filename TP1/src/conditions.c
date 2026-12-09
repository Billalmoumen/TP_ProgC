#include <stdio.h>

int main(void)
{
    int somme = 0;

    for (int nombre = 1; nombre <= 1000; nombre++)
    {
        /*
         * Si le nombre est divisible par 11,
         * on passe directement au nombre suivant.
         */
        if (nombre % 11 == 0)
        {
            continue;
        }

        /*
         * On ajoute le nombre s'il est divisible
         * par 5 ou par 7.
         */
        if (nombre % 5 == 0 || nombre % 7 == 0)
        {
            somme += nombre;
        }

        /*
         * On arrête la boucle dès que la somme
         * dépasse 5000.
         */
        if (somme > 5000)
        {
            break;
        }
    }

    printf("Somme finale : %d\n", somme);

    return 0;
}