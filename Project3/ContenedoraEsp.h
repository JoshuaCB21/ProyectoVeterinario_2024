#pragma once

#include <deque>
#include <string>
#include "Especialidad.h"

class ContenedoraEsp {
public:
    bool ingresar(Especialidad registro);
    const Especialidad* buscar(const std::string& nombre) const;
    const std::deque<Especialidad>& listar() const;

private:
    // Insertar al final de un deque conserva las referencias a los registros.
    std::deque<Especialidad> registros;
};
