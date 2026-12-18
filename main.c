/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdbool.h>
#include "wait.h"
#include "clear.h"
#include "movimiento.h"
#include <stdlib.h>
#include <time.h>
#include "jugador.h"
int main()
{
    clear();
    printf("@@@@@ @@@@     @@@@   @@@  @@@@@ @   @  @@@@\n");
    printf("@     @   @    @   @ @   @   @   @   @ @\n");
    printf("@@@@  @@@@     @@@@  @@@@@   @   @@@@@  @@@\n");
    printf("@     @        @   @ @   @   @   @   @     @\n");
    printf("@@@@@ @        @@@@  @   @   @   @   @ @@@@\n");
    printf("––––––––––––––––––––––––––––––––––––––––––––\n");
    printf(" BY QUIQUE P.      ADRIAN G.      DIEGO D.\n");
    printf("––––––––––––––––––––––––––––––––––––––––––––\n");
    wait(5);
    clear();
    srand(time(NULL));
    elegirClase();
    
    while (1) {
        clear();
        ir();
        wait(1);
        
    }

  
 
  
}
