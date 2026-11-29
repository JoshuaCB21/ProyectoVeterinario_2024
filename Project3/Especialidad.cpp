#include "Especialidad.h"

Especialidad::Especialidad() {
    nombre = "indef";
    doctores = NULL;
}

Especialidad::Especialidad(string nom, Contenedora* docs) {
    nombre = nom;
    doctores = docs;
}

Especialidad::~Especialidad() {

}

// Sets
void Especialidad::setNombre(string nom) {
    nombre = nom;
}

// Gets
string Especialidad::getNombre() {
    return nombre;
}

// toString
string Especialidad::toString()const {
    stringstream s;
    s << nombre;
    return s.str();
}

string Especialidad::impDocEsp() {
    stringstream s;
    s << "Los doctores de la especialidad " << nombre << " son:" << endl;
    return s.str();

}