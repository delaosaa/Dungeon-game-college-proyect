#include <stdio.h>
#include "movimiento.h"
#include "habitaciones.h"
int habitacion = 1;

void ir(void) {

    int mapa[11][4] = {
      // N   S  E  O
        {0,  0, 0, 0},
        {0,  5, 2, 0}, // 1
        {0,  6, 3, 1}, // 2
        {0,  0, 4, 2}, // 3
        {0,  7, 0, 3}, // 4
        {1,  8, 6, 0}, // 5
        {2,  9, 7, 5}, // 6
        {4, 10, 0, 6}, // 7
        {5,  0, 0, 0}, // 8
        {6,  0, 0, 0}, // 9
        {7,  0, 0, 0}  // 10
    };

    char *direcciones[4] = {
        "Norte ▲ ", "Sur ▼", "Este ►", "Oeste ◄"
    };

    int direccion;

    printf("Habitacion %d\n", habitacion);
    entrar(habitacion);
    printf("\n");
    for (int i = 0; i < 4; i++) {
        if (mapa[habitacion][i] != 0) {
            printf("%d. Ir al %s\n", i+1, direcciones[i]);
        }
    }

    printf("Hacia donde quieres ir? ");

    if (scanf("%d", &direccion) != 1) {
        scanf("%*[^\n]");
        return;
    }

    if (direccion >= 1 && direccion <= 4 &&
    mapa[habitacion][direccion-1] != 0) {

    habitacion = mapa[habitacion][direccion-1];

    }

}