#pragma once
#include "Mascota.h"

class ContenedoraM {
private:
	Mascota** vect;
	int cant;
	int tama;
public:
	ContenedoraM(int val);
	virtual ~ContenedoraM();
	bool ingresarMascota(Mascota*);
	bool existeMascota(string);
	Mascota* getMascotaNombre(string);
	int posMascota(string);
	string toString();
	string impMascotaConDuenio(string);
};
