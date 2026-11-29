#include "ContenedoraEsp.h"

ContenedoraEsp::ContenedoraEsp() {
	can = 0;
	tam = 10;
	vec = new Especialidad * [tam];
	for (int i = 0; i < tam; i++)
		vec[i] = NULL;
}

ContenedoraEsp::~ContenedoraEsp() {
	for (int i = 0; i < can; i++)
		delete vec[i];
	delete[] vec;
}

bool ContenedoraEsp::ingresarEspecialidad(Especialidad* esp) {
	if (can < tam) {
		vec[can++] = esp;
		return true;
	}
	else {
		return false;
	}
}

bool ContenedoraEsp::existeEsp() {
	for (int i = 0; i < can; i++)
		if (vec[i] != NULL) {
			return true;
		}
	return false;

}

Especialidad* ContenedoraEsp::getEsp(string nom) {
	for (int i = 0; i < can; i++) {
		if (nom == vec[i]->getNombre()) {
			return vec[i];
		}
	}
	return nullptr;
}

string ContenedoraEsp::toString() {
	stringstream s;
	s << "Especialidades: " << endl;
	for (int i = 0; i < can; i++)
		s << vec[i]->toString() << endl;
	return s.str();
}