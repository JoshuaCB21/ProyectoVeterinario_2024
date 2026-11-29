#include"Cita.h"

Cita::Cita() {
	dia = "indef";
	hora = NULL;
}
Cita::Cita(string di, Horario* hor) {
	dia = di;
	hora = hor;
}
Cita:: ~Cita() {

}
//sets
void Cita::setDia(string di) {
	dia = di;
}
void Cita::setHorario(Horario* hor) {
	hora = hor;
}
//gets
string Cita::getDia() {
	return dia;
}
Horario* Cita::getHorario() {
	return hora;
}
//toString 
string Cita::tostring() {
	stringstream s;
	s << "Su cita sera el dia " << dia << " a las " << hora->toString() << endl;

	return s.str();

}