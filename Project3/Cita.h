#pragma once

#include "Doctor.h"
#include "Horario.h"
#include "Mascota.h"

enum class Dia { Lunes = 1, Martes, Miercoles, Jueves, Viernes };

struct Cita {
    int numero;
    Dia dia;
    Horario horario;
    const Doctor* doctor;
    const Mascota* mascota;

    std::string toString() const;
};
