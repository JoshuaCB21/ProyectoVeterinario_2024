#include "Horario.h"

#include <iomanip>
#include <sstream>

bool Horario::operator==(const Horario& otro) const {
    return hora == otro.hora && minuto == otro.minuto;
}

std::string Horario::toString() const {
    std::ostringstream salida;
    salida << std::setfill('0') << std::setw(2) << hora
           << ':' << std::setw(2) << minuto;
    return salida.str();
}
