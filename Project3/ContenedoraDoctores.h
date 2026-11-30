#pragma once

#include <deque>
#include <string>
#include "Doctor.h"

class ContenedoraDoctores {
public:
    bool ingresar(Doctor registro);
    const Doctor* buscar(const std::string& cedula) const;
    const std::deque<Doctor>& listar() const;

private:
    // Insertar al final de un deque conserva las referencias a los registros.
    std::deque<Doctor> registros;
};
