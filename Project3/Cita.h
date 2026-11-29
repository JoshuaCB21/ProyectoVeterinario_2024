#pragma once
#include "Horario.h"

class Cita {
private:

	string dia;
	Horario* hora;

public:
	Cita();
	Cita(string di, Horario* hor);
	virtual ~Cita();

	void setDia(string di);
	void setHorario(Horario* hor);

	string getDia();
	Horario* getHorario();

	string tostring();

};