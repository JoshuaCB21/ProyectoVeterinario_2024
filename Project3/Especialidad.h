#pragma once
#include <iostream>
#include <sstream>
using namespace std;
class Contenedora;

class Especialidad {
private:
    string nombre;
    Contenedora* doctores;

public:
    Especialidad();
    Especialidad(string, Contenedora*);
    virtual ~Especialidad();
    // Sets
    void setNombre(string);
    // Gets
    string getNombre();
    // toString
    string impDocEsp();
    string toString()const;
};