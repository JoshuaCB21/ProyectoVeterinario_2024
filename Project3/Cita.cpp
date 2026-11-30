#include "Cita.h"

#include <array>

std::string Cita::toString() const {
    constexpr std::array<const char*, 5> dias{
        "Lunes", "Martes", "Miercoles", "Jueves", "Viernes"
    };
    return "Cita #" + std::to_string(numero) + " - "
        + dias.at(static_cast<int>(dia) - 1) + " " + horario.toString()
        + " | Doctor: " + doctor->toString()
        + " | Mascota: " + mascota->nombre
        + " | Duenio: " + mascota->duenio->toString();
}
