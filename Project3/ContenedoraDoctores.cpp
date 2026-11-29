#include"ContenedoraDoctores.h"
Contenedora::Contenedora() {
	can = 0;
	tam = 100;
	vec = new Doctor * [tam];
	for (int i = 0; i < tam; i++)
		vec[i] = NULL;
}

Contenedora::~Contenedora() {
	for (int i = 0; i < can; i++)
		delete vec[i];
	delete[] vec;
}

bool Contenedora::ingresarDoctor(Doctor* doc) {
	if (can < tam) {
		vec[can++] = doc;
		return true;
	}
	else {
		return false;
	}
}

bool Contenedora::existeDoctor(string ced) {
	for (int i = 0; i < can; i++)
		if (ced == vec[i]->getCedula())
			return true;
		else {
			return false;
		}
}

Doctor* Contenedora::getDoctorCed(string cedu) {
	for (int i = 0; i < can; i++) {
		if (cedu == vec[i]->getCedula()) {
			return vec[i];
		}
	}
	return nullptr;
}
string Contenedora::toString() {
	stringstream s;
	s << "Doctores: " << endl;
	for (int i = 0; i < can; i++)
		s << vec[i]->toString() << endl;
	return s.str();
}
bool Contenedora::hayDoctores() {
	for (int i = 0; i < can; i++) {
		if (vec[i] != NULL) {
			return true;
		}
		return false;
	}
}
int Contenedora::posDoctor(string ce) {
	for (int i = 0; i < can; i++) {
		if (ce == vec[i]->getCedula()) {
			return i;
		}
	}
	return -1;
}

string Contenedora::impDoctor(string cedul) {
	for (int i = 0; i < can; i++) {
		if (cedul == vec[i]->getCedula()) {
			return vec[i]->toString();
		}
	}
	return "Doctor no encontrado.";
}