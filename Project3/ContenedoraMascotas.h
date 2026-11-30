#pragma once

#include <deque>
#include <string>
#include "Mascota.h"

class ContenedoraMascotas {
public:
    bool ingresar(Mascota registro);
    const Mascota* buscar(const std::string& nombre, const Duenio& duenio) const;
    const std::deque<Mascota>& listar() const;

private:
    // Insertar al final de un deque conserva las referencias a los registros.
    std::deque<Mascota> registros;
};
