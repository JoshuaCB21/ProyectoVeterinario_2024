#pragma once

#include <vector>
#include "Cita.h"

class ContenedoraCitas {
public:
    const Cita* agregar(Dia dia, Horario horario, const Doctor& doctor, const Mascota& mascota);
    bool cancelar(int numero);
    const std::vector<Cita>& listar() const;

private:
    std::vector<Cita> citas;
    int siguienteNumero = 1;
};
