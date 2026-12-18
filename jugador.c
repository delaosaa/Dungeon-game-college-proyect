#include <stdio.h>
#include "jugador.h"

int vida;
int danoMin;
int danoMax;
int vidaMax;
int pociones;

void elegirClase(void) {

    int clase = 0;

    printf("ELIGE TU CLASE\n\n");
    printf("1. Guerrero\n");
    printf("    Espada espanola del tipo misericordia, empleada por los soldados \n    espanoles del siglo XVII para rematar \n    a los enemigos heridos de muerte");

    printf("\n2. Mago\n");
    printf("    Baston de madera envejecida y laton, hecho a mano y tallado, \n    diseno de lobo nativo americano de 2007, \n    de un peso de 300 gramos y 36 pulgadas.");

    printf("\n3. explorador\n");
    printf("    Modelo policromado a pequena escala del XI arquero del frente\n    oeste del templo de afaia, circa 500 antes  \n    de cristo.");

    

    do {
        printf("Elige una clase: ");

        if (scanf("%d", &clase) != 1) {
            scanf("%*[^\n]");
            clase = 0;
        }

    } while (clase < 1 || clase > 3);

    switch (clase) {

        case 1:
            vida = 125;
            danoMin = 17;
            danoMax = 30;
            pociones = 2;
            break;

        case 2:
            vida = 80;
            danoMin = 20;
            danoMax = 35;
            pociones = 5;
            break;

        case 3:
            vida = 100;
            danoMin = 18;
            danoMax = 28;
            pociones = 3;
            break;
    }

    vidaMax = vida;
}