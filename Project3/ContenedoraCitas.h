#pragma once
#include "Cita.h"

class ContenedoraCitas {
private:
    Cita* citas[100];
    int cantidad;
    int can;

public:
    ContenedoraCitas();
    ~ContenedoraCitas();
    bool agregarCita(Cita* cita);
    bool cancelarCita(string, Horario*);
    void mostrarCitas();
    string toString();
    int getCantidad();
};