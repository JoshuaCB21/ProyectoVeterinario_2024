#pragma once

#include <deque>
#include <string>
#include "Duenio.h"

class ContenedoraDuenios {
public:
    bool ingresar(Duenio registro);
    const Duenio* buscar(const std::string& cedula) const;
    const std::deque<Duenio>& listar() const;

private:
    // Insertar al final de un deque conserva las referencias a los registros.
    std::deque<Duenio> registros;
};
