#include "Doctor.h"

std::string Doctor::toString() const {
    return nombre + " (" + cedula + ")" + " - " + especialidad->nombre;
}
