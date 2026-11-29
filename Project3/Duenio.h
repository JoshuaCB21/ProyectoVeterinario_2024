#pragma once
#include <sstream>
#include <iostream>
using namespace std;
class ContenedoraM;

class Duenio {
private:
	int tam;
	string cedula;
	string nombre;
	ContenedoraM* mascotas;
public:
	Duenio();
	Duenio(string, string, ContenedoraM*);
	virtual ~Duenio();
	//sets
	void setCedula(string);
	void setNombre(string);
	// Gets
	string getNombre();
	string getCedula();
	// toString
	string toString()const;
};