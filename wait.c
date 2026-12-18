#include "wait.h"

#ifdef _WIN32
    #include <windows.h>
#else
    #include <unistd.h>
#endif

void esperar(int segundos) {
    #ifdef _WIN32
        Sleep(segundos * 1000);
    #else
        sleep(segundos);
    #endif
}