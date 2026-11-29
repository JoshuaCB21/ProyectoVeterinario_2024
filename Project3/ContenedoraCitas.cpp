#include "ContenedoraCitas.h"
#include <iostream>

using namespace std;


ContenedoraCitas::ContenedoraCitas() : cantidad(0), can(0) {
    for (int i = 0; i < 100; i++) {
        citas[i] = nullptr;
    }
}


ContenedoraCitas::~ContenedoraCitas() {
    for (int i = 0; i < cantidad; i++) {
        delete citas[i];
        delete[] citas;
    }
}


bool ContenedoraCitas::agregarCita(Cita* cita) {
    if (cantidad < 100) {
        citas[cantidad++] = cita;
        return true;
    }
    return false;
}


bool ContenedoraCitas::cancelarCita(string dia, Horario* hora) {
    int aux = 0;
    for (int i = 0; i < cantidad; i++) {
        if (dia == citas[i]->getDia() && hora == citas[i]->getHorario()) {
            aux = i;
            delete citas[i];
        }
        for (int i = aux; i < cantidad - 1; i++) {
            citas[i] = citas[i + 1];

            cantidad--;
            return true;
        }
        return false;
    }
}


void ContenedoraCitas::mostrarCitas() {
    for (int i = 0; i < cantidad; i++) {
        cout << citas[i]->tostring();
    }
}

string ContenedoraCitas::toString() {
    stringstream s;
    for (int i = 0; i < cantidad; i++) {
        s << citas[i]->tostring();
    }
    return s.str();
}

int ContenedoraCitas::getCantidad() {
    for (int i = 0;i < cantidad;i++)
        if (citas[i] != NULL) {
            can++;
        }

    return can;
}
