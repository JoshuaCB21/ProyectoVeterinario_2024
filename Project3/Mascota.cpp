#include "Mascota.h"

std::string Mascota::toString() const {
    return nombre + " - " + tipo + ", edad: " + std::to_string(edad);
}
