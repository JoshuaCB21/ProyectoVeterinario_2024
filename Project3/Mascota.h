#pragma once
#include"Duenio.h"

class Mascota {
private:
    string nombre;
    int edad;
    string tipo;
    Duenio* duenio;

public:
    Mascota();
    Mascota(string nom, int ed, string tip, Duenio* duenio);
    virtual ~Mascota();
    // Sets
    void setNombre(string nom);
    void setEdad(int ed);
    void setTipo(string tip);
    void setDuenio(Duenio* due);
    // Gets
    string getNombre();
    int getEdad()const;
    string getTipo();
    Duenio* getDuenio();
    // toString
    string toString()const;


};
