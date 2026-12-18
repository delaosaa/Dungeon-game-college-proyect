#include <stdio.h>
#include <stdlib.h>
#include "jugador.h"
#include "pociones.h"

void usarPocion(void) {

    if (pociones > 0 && vida < vidaMax) {

        pociones--;
        vida += 30;

        if (vida > vidaMax) {
            vida = vidaMax;
        }

        printf("Has utilizado una pocion.\n");
        printf("Vida actual: %d\n", vida);
        printf("Pociones restantes: %d\n", pociones);

    } else {
        printf("No puedes utilizar una pocion.\n");
    }
}

void conseguirPocion(void) {

    if (rand() % 100 < 30) {

        pociones++;

        printf("Has encontrado una pocion!\n");
    }
}