#include "ContenedoraDoctores.h"

#include <algorithm>
#include <utility>

bool ContenedoraDoctores::ingresar(Doctor registro) {
    if (buscar(registro.cedula)) {
        return false;
    }
    registros.push_back(std::move(registro));
    return true;
}

const Doctor* ContenedoraDoctores::buscar(const std::string& cedula) const {
    const auto encontrado = std::find_if(registros.begin(), registros.end(),
        [&cedula](const Doctor& actual) {
            return actual.cedula == cedula;
        });
    return encontrado == registros.end() ? nullptr : &*encontrado;
}

const std::deque<Doctor>& ContenedoraDoctores::listar() const {
    return registros;
}
