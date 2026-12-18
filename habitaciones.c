#include <stdio.h>
#include "habitaciones.h"
#include <stdlib.h> //rand() % 21
#include "continuar.h"
#include "batalla.h"
#include "pociones.h"
#include "jugador.h"
int llave = 0;
/*
pociones++;          Conseguir una poción.
pociones += 2;       Conseguir dos pociones.
conseguirPocion();   30 % de probabilidad de conseguir una poción.
usarPocion();        Consumir una poción y recuperar vida.
vida = vidaMax;      Recuperar toda la vida.
batalla();           Iniciar un combate.
continuar();         Esperar a que el jugador pulse 1.  */

void habitacion1(void) {
	printf("Estas en la entrada de la mazmorra.\n");

}

void habitacion2(void) {
	printf("Entras en una habitacion oscura.\n");

}

void habitacion3(void) {


	
	printf("Entras en una sala abandonada.\n");
	
	if (rand() % 100 < 50) {
		batalla();
	} else {
		printf("No hay ningun monstruo.\n");
	}
	
	
}

void habitacion4(void) {
	printf("Hay restos de una batalla.\n");

	
}

void habitacion5(void) {
	printf("Entras en una sala abandonada.\n");
	
	if (rand() % 100 < 50) {
		batalla();
	} else {
		printf("No hay ningun monstruo.\n");
	}

}

void habitacion6(void) {
	static int derrotado = 0;

	printf("Estas en la sala central.\n");

	if (derrotado == 0) {

		batallafinal();

		derrotado = 1;
		llave = 1;

	} else {

		printf("El jefe ya ya esta muerto y has recogido la llave.\n");
	}
}

void habitacion7(void) {
	static int derrotado = 0;

	printf("Estas en una habitacion oscura.\n");

	if (derrotado == 0) {

		batalla();

		derrotado = 1;

	} else {

		printf("El monstruo ya esta muerto.\n");
	}

}

void habitacion8(void) {
	static int derrotado = 0;

	printf("Estas en una habitacion oscura.\n");

	if (derrotado == 0) {

		batalla();

		derrotado = 1;
		printf("Acabas de encontrar dos pociones ademas de derrotar al monstruo.\n");
		pociones += 2;
		continuar();

	} else {

		printf("El monstruo ya esta muerto.\n");
	}

}

void habitacion9(void) {
	static int visitado = 0;
	printf("Entras en una sala abandonada.\n");
	if (visitado == 0) {
		if (rand() % 100 < 50) {
			batalla();
		} else {
			printf("No hay ningun monstruo.\n");
		}
		visitado = 1;
	}
}

void habitacion10(void) {
	printf("Has llegado a la ultima habitacion.\n");
	if (llave == 1) {
		printf("Has encontrado la salida y has ganado el juego.\n");
		exit(0);
	} else {
		printf("Necesitas la llave para salir de la mazmorra.\n");
	}
}

void entrar(int habitacion) {

	switch (habitacion) {
	case 1:
		habitacion1();
		break;
	case 2:
		habitacion2();
		break;
	case 3:
		habitacion3();
		break;
	case 4:
		habitacion4();
		break;
	case 5:
		habitacion5();
		break;
	case 6:
		habitacion6();
		break;
	case 7:
		habitacion7();
		break;
	case 8:
		habitacion8();
		break;
	case 9:
		habitacion9();
		break;
	case 10:
		habitacion10();
		break;
	}
}