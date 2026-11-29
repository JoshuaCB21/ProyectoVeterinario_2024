#include"Horario.h"
Horario::Horario() {
	horas = 0;
	minutos = 0;
}

Horario::Horario(int hor, int min) {
	horas = hor;
	minutos = min;


}

Horario::~Horario() {


}
//set´s
void Horario::setHora(int hor) {
	horas = hor;

}
void Horario::setMinuto(int min) {
	minutos = min;

}

//get´s
int Horario::getHora()const {
	return horas;

}
int Horario::getMinuto()const {
	return minutos;

}

//to string 
string Horario::toString()const {
	stringstream s;
	s << "Hora " << horas << ":" << minutos << endl;
	return s.str();

}