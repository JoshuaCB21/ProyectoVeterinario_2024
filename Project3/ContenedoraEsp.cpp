#include "ContenedoraEsp.h"

#include <algorithm>
#include <utility>

bool ContenedoraEsp::ingresar(Especialidad registro) {
    if (buscar(registro.nombre)) {
        return false;
    }
    registros.push_back(std::move(registro));
    return true;
}

const Especialidad* ContenedoraEsp::buscar(const std::string& nombre) const {
    const auto encontrado = std::find_if(registros.begin(), registros.end(),
        [&nombre](const Especialidad& actual) {
            return actual.nombre == nombre;
        });
    return encontrado == registros.end() ? nullptr : &*encontrado;
}

const std::deque<Especialidad>& ContenedoraEsp::listar() const {
    return registros;
}
