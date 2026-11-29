#pragma once
#include "Duenio.h"

class ContenedoraD {
private:
	Duenio** vec;
	int can;
	int tam;
public:
	ContenedoraD();
	virtual ~ContenedoraD();
	bool ingresarDuenio(Duenio*);
	bool existeDuenio(string);
	bool hayDuenios();
	Duenio* getDuenioCed(string);
	int posDuenio(string);
	string impDuenio(string);

};