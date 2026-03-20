#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char nombre[4][20];

    for(int i=0; i < 4; i++){
            printf("Nombre %d: \n", i + 1);
            fgets(nombre[i], sizeof(nombre[i]),stdin);
        }

    for(int i=0; i < 4; i++){
            printf("%i",&nombre[i]);
        }

    printf("\n");
    return 0;

}

