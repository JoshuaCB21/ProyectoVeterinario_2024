#pragma once

#include <string>
#include "Duenio.h"

struct Mascota {
    std::string nombre;
    int edad;
    std::string tipo;
    const Duenio* duenio;

    std::string toString() const;
};
