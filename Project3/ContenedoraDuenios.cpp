#include "contenedoraDuenios.h"

ContenedoraD::ContenedoraD() {
	can = 0;
	tam = 10;
	vec = new Duenio * [tam];
	for (int i = 0; i < tam; i++)
		vec[i] = NULL;
}

ContenedoraD::~ContenedoraD() {
	for (int i = 0; i < can; i++)
		delete vec[i];
	delete[] vec;
}

bool ContenedoraD::ingresarDuenio(Duenio* duenio) {
	if (can < tam) {
		vec[can++] = duenio;
		return true;
	}
	else
		return false;

}

bool ContenedoraD::existeDuenio(string ced) {
	for (int i = 0; i < can; i++) {
		if (ced == vec[i]->getCedula()) {
			return true;
		}
	}
	return false;
}

bool ContenedoraD::hayDuenios() {
	for (int i = 0; i < can; i++) {
		if (vec[i] != NULL) {
			return true;
		}
		return false;
	}
}

Duenio* ContenedoraD::getDuenioCed(string cedu) {
	for (int i = 0; i < can; i++) {
		if (cedu == vec[i]->getCedula()) {
			return vec[i];
		}
	}
	return nullptr;
}

int ContenedoraD::posDuenio(string ce) {
	for (int i = 0; i < can; i++) {
		if (ce == vec[i]->getCedula()) {
			return i;
		}
	}
	return -1;
}

string ContenedoraD::impDuenio(string cedul) {
	for (int i = 0; i < can; i++) {
		if (cedul == vec[i]->getCedula()) {
			return vec[i]->toString();
		}
	}
	return "Dueño no encontrado.";
}