#include "Interfaz.h"

int main() {
    int val2 = 10;
    Contenedora* docs = NULL;
    docs = new Contenedora();
    ContenedoraD* CODUE = NULL;
    CODUE = new ContenedoraD();
    ContenedoraEsp* COESP = NULL;
    COESP = new ContenedoraEsp();
    ContenedoraM* COMASC = NULL;
    COMASC = new ContenedoraM(val2);
    ContenedoraCitas* COCITAS = NULL;
    COCITAS = new ContenedoraCitas();


    Interfaz interfaz;
    interfaz.ejecutarMenu(COESP, docs, CODUE, COMASC, COCITAS);
    return 0;
}