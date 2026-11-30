#include "ContenedoraMascotas.h"

#include <algorithm>
#include <utility>

bool ContenedoraMascotas::ingresar(Mascota registro) {
    if (buscar(registro.nombre, *registro.duenio)) {
        return false;
    }
    registros.push_back(std::move(registro));
    return true;
}

const Mascota* ContenedoraMascotas::buscar(const std::string& nombre, const Duenio& duenio) const {
    const auto encontrado = std::find_if(registros.begin(), registros.end(),
        [&nombre, &duenio](const Mascota& actual) {
            return actual.nombre == nombre && actual.duenio == &duenio;
        });
    return encontrado == registros.end() ? nullptr : &*encontrado;
}

const std::deque<Mascota>& ContenedoraMascotas::listar() const {
    return registros;
}
