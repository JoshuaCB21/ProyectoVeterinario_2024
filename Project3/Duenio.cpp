#include "Duenio.h"

Duenio::Duenio() {
	nombre = "Indef";
	cedula = "Indef";
	mascotas = NULL;
}

Duenio::Duenio(string nom, string ced, ContenedoraM* masc) {
	nombre = nom;
	cedula = ced;
	mascotas = masc;
}

Duenio:: ~Duenio() {}

//sets
void Duenio::setCedula(string ced) {}
void Duenio::setNombre(string nom) {}

// Gets
string Duenio::getNombre() { return nombre; }
string Duenio::getCedula() { return cedula; }

// toString
string Duenio::toString()const {
	stringstream s;
	s << "El nombre del duenio es: " << nombre << ", su cedula es: " << cedula << endl;

	return s.str();
}
