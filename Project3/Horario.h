#pragma once
#include <iostream>
#include<sstream>
using namespace std;

class Horario {

private:
	int horas;
	int minutos;

public:
	Horario();
	Horario(int hor, int min);
	virtual~Horario();

	void setHora(int hor);
	void setMinuto(int min);

	int getHora()const;
	int getMinuto()const;

	string toString()const;
};