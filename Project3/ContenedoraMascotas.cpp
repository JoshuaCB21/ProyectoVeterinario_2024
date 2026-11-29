#include "ContenedoraMascotas.h"
ContenedoraM::ContenedoraM(int val) {
	cant = 0;
	tama = val;
	vect = new Mascota * [tama];
	for (int i = 0; i < tama; i++)
		vect[i] = NULL;
}
ContenedoraM::~ContenedoraM() {
	for (int i = 0; i < cant; i++)
		delete vect[i];
	delete[] vect;
}

bool ContenedoraM::ingresarMascota(Mascota* masc) {
	if (cant < tama) {
		vect[cant++] = masc;
		return true;
	}
	else
		return false;
}
bool ContenedoraM::existeMascota(string nom) {
	for (int i = 0; i < cant; i++)
		if (nom == vect[i]->getNombre())
			return vect[i];

}
Mascota* ContenedoraM::getMascotaNombre(string nomb) {
	for (int i = 0; i < cant; i++) {
		if (nomb == vect[i]->getNombre()) {
			return vect[i];
		}
	}
	return nullptr;
}
int ContenedoraM::posMascota(string no) {
	for (int i = 0; i < cant; i++) {
		if (no == vect[i]->getNombre()) {
			return i;
		}
	}
	return -1;
}
string ContenedoraM::toString() {
	stringstream s;
	s << "Mascotas: " << endl;
	for (int i = 0; i < cant; i++)
		s << vect[i]->toString() << endl;
	return s.str();
}
string ContenedoraM::impMascotaConDuenio(string cedul) {
	for (int i = 0; i < cant; i++) {
		if (cedul == vect[i]->getDuenio()->getCedula()) {
			return vect[i]->toString();
		}
	}
	return "Mascota no encontrada.";

}