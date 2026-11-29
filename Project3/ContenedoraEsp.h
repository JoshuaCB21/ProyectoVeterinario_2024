#pragma once
#include "Especialidad.h"

class ContenedoraEsp {
private:
	Especialidad** vec;
	int can;
	int tam;
public:
	ContenedoraEsp();
	virtual ~ContenedoraEsp();
	bool ingresarEspecialidad(Especialidad*);
	bool existeEsp();
	Especialidad* getEsp(string);
	string toString();

};
