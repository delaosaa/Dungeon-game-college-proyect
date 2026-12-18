
#include <stdio.h>
#include "continuar.h"

void continuar(void) {

    int opcion = 0;

    while (opcion != 1) {

        printf("\n1. Continuar\n");

        if (scanf("%d", &opcion) != 1) {
            scanf("%*[^\n]");
            opcion = 0;
        }
    }
}