#include "ContenedoraCitas.h"

#include <algorithm>

const Cita* ContenedoraCitas::agregar(
    Dia dia, Horario horario, const Doctor& doctor, const Mascota& mascota) {
    const auto conflicto = std::find_if(citas.begin(), citas.end(),
        [&](const Cita& cita) {
            return cita.dia == dia && cita.horario == horario
                && (cita.doctor == &doctor || cita.mascota == &mascota);
        });
    if (conflicto != citas.end()) {
        return nullptr;
    }
    citas.push_back({siguienteNumero, dia, horario, &doctor, &mascota});
    ++siguienteNumero;
    return &citas.back();
}

bool ContenedoraCitas::cancelar(int numero) {
    const auto cita = std::find_if(citas.begin(), citas.end(),
        [numero](const Cita& actual) { return actual.numero == numero; });
    if (cita == citas.end()) {
        return false;
    }
    citas.erase(cita);
    return true;
}

const std::vector<Cita>& ContenedoraCitas::listar() const {
    return citas;
}
