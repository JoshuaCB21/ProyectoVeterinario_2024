#include "ContenedoraMascotas.h"
#include "Especialidad.h"
#pragma once

class Doctor {
private:

    string nombre;
    Especialidad* especialidad;
    string cedula;
    ContenedoraM* pacientes;
public:
    Doctor();
    Doctor(string, Especialidad*, string, ContenedoraM*);
    virtual ~Doctor();
    // Sets
    void setNombre(string);
    void setEspecialidad(Especialidad*);
    void setCedula(string);
    // Gets
    string getNombre();
    Especialidad* getEspecialidad();
    string getCedula();
    // toString
    string toString();
};