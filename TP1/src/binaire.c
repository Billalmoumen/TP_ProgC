#include <stdio.h>

int main(void)
{
    int nombres[] = {0, 4096, 65536, 65535, 1024, 1};
    int nombre_de_nombres = sizeof(nombres) / sizeof(nombres[0]);

    for (int i = 0; i < nombre_de_nombres; i++)
    {
        unsigned int nombre = nombres[i];
        unsigned int temporaire = nombre;
        int chiffres_binaires[32];
        int nombre_de_chiffres = 0;

        /*
         * Cas particulier : 0 s'écrit 0 en binaire.
         */
        if (temporaire == 0)
        {
            chiffres_binaires[0] = 0;
            nombre_de_chiffres = 1;
        }
        else
        {
            /*
             * Les chiffres sont obtenus de droite à gauche.
             */
            for (; temporaire > 0; temporaire /= 2)
            {
                chiffres_binaires[nombre_de_chiffres] =
                    temporaire % 2;

                nombre_de_chiffres++;
            }
        }

        printf("%d en binaire : ", nombres[i]);

        /*
         * On affiche les chiffres dans l'ordre inverse.
         */
        for (int j = nombre_de_chiffres - 1; j >= 0; j--)
        {
            printf("%d", chiffres_binaires[j]);
        }

        printf("\n");
    }

    return 0;
}