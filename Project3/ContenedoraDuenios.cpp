#include "ContenedoraDuenios.h"

#include <algorithm>
#include <utility>

bool ContenedoraDuenios::ingresar(Duenio registro) {
    if (buscar(registro.cedula)) {
        return false;
    }
    registros.push_back(std::move(registro));
    return true;
}

const Duenio* ContenedoraDuenios::buscar(const std::string& cedula) const {
    const auto encontrado = std::find_if(registros.begin(), registros.end(),
        [&cedula](const Duenio& actual) {
            return actual.cedula == cedula;
        });
    return encontrado == registros.end() ? nullptr : &*encontrado;
}

const std::deque<Duenio>& ContenedoraDuenios::listar() const {
    return registros;
}
