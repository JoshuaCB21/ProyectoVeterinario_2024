#pragma once
#include "Doctor.h"

class Contenedora {
private:
	Doctor** vec;
	int can;
	int tam;
public:
	Contenedora();
	virtual ~Contenedora();
	bool ingresarDoctor(Doctor* doc);
	Doctor* getDoctorCed(string);
	string toString();
	bool hayDoctores();
	bool existeDoctor(string ced);
	int posDoctor(string);
	string impDoctor(string);
};