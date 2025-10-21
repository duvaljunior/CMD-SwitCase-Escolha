#include <stdio.h>
#include <stdlib.h>

int numero;

int main()
{
    printf("\nSISTEMAS \n\n");
    printf("1 Windons \n");
    printf("2 Linux \n");
    printf("3 MacOS \n");
    printf("4 Android \n");

    printf("\nEscolha o sistema operacional desejado: ");
    scanf("%d", &numero);
    switch (numero)
        {
            case 1:
                system("cls");
                printf("\nIniciando Windons.....\n\n");
                break;
            case 2:
                system("cls");
                printf("\nIniciando Linux.....\n\n");
                break;
            case 3:
                system("cls");
                printf("\nIniciando MacOS.....\n\n");
                break;
            case 4:
                system("cls");
                printf("\nIniciando Android.....\n\n");
                break;
            default:
                printf("\nOpcao invalida\n\n");
        }

        system("pause");
        system("cls");
        return 0;


}