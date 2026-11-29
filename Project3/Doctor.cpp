#include "Doctor.h"

Doctor::Doctor() {
    nombre = "indef";
    especialidad = NULL;
    cedula = "indef";
    pacientes = NULL;
}

Doctor::Doctor(string nom, Especialidad* esp, string ced, ContenedoraM* pac) {
    nombre = nom;
    especialidad = esp;
    cedula = ced;
    pacientes = pac;
}

Doctor::~Doctor() {
    delete especialidad;
}

// Sets
void Doctor::setNombre(string nom) {
    nombre = nom;
}

void Doctor::setEspecialidad(Especialidad* esp) {
    especialidad = esp;
}

void Doctor::setCedula(string ced) {
    cedula = ced;

}
// Gets
string Doctor::getNombre() {
    return nombre;
}

Especialidad* Doctor::getEspecialidad() {
    return especialidad;
}

string Doctor::getCedula() {
    return cedula;

}
// toString
string Doctor::toString() {
    stringstream s;
    s << nombre << ", de cedula " << cedula << ", es especialista en " <<
        especialidad->toString() << endl;
    return s.str();
}