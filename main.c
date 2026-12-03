#include <stdio.h>

int main()
{
    int nombre, base;
    int reste;
    char resultat[100];
    int i = 0;

    printf("Entrez un nombre decimal : ");
    scanf("%d", &nombre);

    printf("Entrez la base de destination (2 a 36) : ");
    scanf("%d", &base);

    if (base < 2 || base > 36)
    {
        printf("Erreur : la base doit etre entre 2 et 36.\n");
        return 1;
    }

    if (nombre == 0)
    {
        resultat[i++] = '0';
    }

    while (nombre > 0)
    {
        reste = nombre % base;

        if (reste < 10)
            resultat[i] = '0' + reste;
        else
            resultat[i] = 'A' + (reste - 10);

        i++;
        nombre = nombre / base;
    }

    printf("Resultat : ");

    while (i > 0)
    {
        printf("%c", resultat[--i]);
    }

    printf("\n");

    return 0;
}
