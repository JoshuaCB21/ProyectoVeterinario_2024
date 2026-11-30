#pragma once

#include <string>

struct Horario {
    int hora;
    int minuto;

    bool operator==(const Horario& otro) const;
    std::string toString() const;
};
