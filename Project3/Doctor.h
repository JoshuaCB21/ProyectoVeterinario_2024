#pragma once

#include <string>
#include "Especialidad.h"

struct Doctor {
    std::string cedula;
    std::string nombre;
    const Especialidad* especialidad;

    std::string toString() const;
};
