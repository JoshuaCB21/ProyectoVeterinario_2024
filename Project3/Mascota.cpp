#include "Mascota.h"

Mascota::Mascota() {
    nombre = "indef";
    edad = 0;
    tipo = "indef";
    duenio = NULL;
}

Mascota::Mascota(string nom, int ed, string tip, Duenio* due) {
    nombre = nom;
    edad = ed;
    tipo = tip;
    duenio = due;
}

Mascota::~Mascota() {

}

// Sets
void Mascota::setNombre(string nom) {
    nombre = nom;
}

void Mascota::setEdad(int ed) {
    edad = ed;
}

void Mascota::setTipo(string tip) {
    tipo = tip;
}

void Mascota::setDuenio(Duenio* due) {
    duenio = due;

}
// Gets
string Mascota::getNombre() {
    return nombre;
}

int Mascota::getEdad()const {
    return edad;
}

string Mascota::getTipo() {
    return tipo;
}

Duenio* Mascota::getDuenio() {
    return duenio;

}

// toString
string Mascota::toString()const {
    stringstream s;
    s << "Mascota: " << nombre << ", Edad: " << edad << ", Tipo: " << tipo << duenio->toString() << endl;
    return s.str();
}