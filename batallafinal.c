#include <stdio.h>
#include <stdlib.h>
#include "jugador.h"
#include "batalla.h"
#include "continuar.h"
#include "pociones.h"
#include "clear.h"
#include "habitaciones.h"   
#include "movimiento.h"

void batallafinal(void) {

    int vidaMonstruo = 300;
    int ataqueJugador = 0;
    int ataqueMonstruo = 0;
    int opcion;

    clear();

    printf("\nHa aparecido el monstruo esclavizador de mundos, Uunona!\n");

    while (vida > 0 && vidaMonstruo > 0) {

        printf("\nTu vida: %d/%d\n", vida, vidaMax);
        printf("Vida Jefe: %d\n", vidaMonstruo);
        printf("Pociones: %d\n", pociones);

        if (ataqueJugador > 0) {
            printf("\nInfliges %d de dano.\n", ataqueJugador);
        }

        if (ataqueMonstruo > 0) {
            printf("Recibes %d de dano.\n", ataqueMonstruo);
        }

        printf("\n1. Atacar\n");
        printf("2. Usar pocion\n");

        if (scanf("%d", &opcion) != 1) {
            scanf("%*[^\n]");
            continue;
        }

        clear();

        ataqueJugador = 0;
        ataqueMonstruo = 0;

        switch (opcion) {

            case 1:

                ataqueJugador = rand() %
                    (danoMax - danoMin + 1) + danoMin;

                vidaMonstruo -= ataqueJugador;

                break;

            case 2:

                if (pociones == 0 || vida == vidaMax) {
                    printf("No puedes usar una pocion.\n");
                    continue;
                }

                usarPocion();

                break;

            default:

                printf("Opcion incorrecta.\n");
                continue;
        }

        if (vidaMonstruo <= 0) {
            vidaMonstruo = 0;
            break;
        }

        ataqueMonstruo = rand() % 11 + 5;

        vida -= ataqueMonstruo;
    }

    if (vida < 0) {
        vida = 0;
    }

    printf("\nTu vida: %d/%d\n", vida, vidaMax);
    printf("Vida Jefe: %d\n", vidaMonstruo);
    printf("Pociones: %d\n", pociones);

    if (ataqueJugador > 0) {
        printf("\nInfliges %d de dano.\n", ataqueJugador);
    }

    if (ataqueMonstruo > 0) {
        printf("Recibes %d de dano.\n", ataqueMonstruo);
    }

    if (vida > 0) {

        printf("\nHas ganado la batalla con el jefe final!\n");

        conseguirPocion();
        
        continuar();
        clear();
        printf("Habitacion %d\n", habitacion);

    } else {
        clear();
        printf("\nGAME OVER\n");
        printf("\nPrueba pasando por mas habitaciones para conseguir pociones antes de este jefe\n");
        exit(0);
    }
}