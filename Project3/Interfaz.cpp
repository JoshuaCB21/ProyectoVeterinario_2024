#include "Interfaz.h"

#include <algorithm>
#include <iostream>
#include <limits>
#include <set>
#include <sstream>
#include <tuple>
#include <vector>

namespace {
struct FinDeEntrada {};

std::string leerTexto(const char* mensaje) {
    for (;;) {
        std::cout << mensaje;
        std::string texto;
        if (!std::getline(std::cin, texto)) {
            throw FinDeEntrada{};
        }
        const auto inicio = texto.find_first_not_of(" \t\r");
        if (inicio != std::string::npos) {
            return texto.substr(inicio, texto.find_last_not_of(" \t\r") - inicio + 1);
        }
        std::cout << "Ingrese un valor.\n";
    }
}

int leerEntero(const char* mensaje, int minimo, int maximo) {
    for (;;) {
        std::istringstream entrada(leerTexto(mensaje));
        int numero;
        char sobrante;
        if (entrada >> numero && !(entrada >> sobrante)
            && numero >= minimo && numero <= maximo) {
            return numero;
        }
        std::cout << "Ingrese un entero entre " << minimo << " y " << maximo << ".\n";
    }
}

template <typename Filtro>
void mostrarCitas(const ContenedoraCitas& citas, Filtro coincide) {
    std::vector<const Cita*> resultado;
    for (const auto& cita : citas.listar()) {
        if (coincide(cita)) {
            resultado.push_back(&cita);
        }
    }

    if (resultado.empty()) {
        std::cout << "No hay citas registradas para esta consulta.\n";
        return;
    }
    std::sort(resultado.begin(), resultado.end(), [](const Cita* a, const Cita* b) {
        return std::tie(a->dia, a->horario.hora, a->horario.minuto, a->numero)
             < std::tie(b->dia, b->horario.hora, b->horario.minuto, b->numero);
    });
    for (const auto* cita : resultado) {
        std::cout << cita->toString() << '\n';
    }
}
}

void Interfaz::ejecutarMenu() {
    try {
        for (;;) {
            std::cout << "\n--- Menu principal ---\n"
                         "1. Administracion\n"
                         "2. Control de citas\n"
                         "3. Busquedas y listados\n"
                         "0. Salir\n";
            switch (leerEntero("Opcion: ", 0, 3)) {
            case 1: menuAdministracion(); break;
            case 2: menuCitas(); break;
            case 3: menuListados(); break;
            case 0:
                std::cout << "Saliendo del programa...\n";
                return;
            }
        }
    } catch (const FinDeEntrada&) {
        std::cout << "\nSaliendo del programa...\n";
    }
}

void Interfaz::menuAdministracion() {
    for (;;) {
        std::cout << "\n--- Administracion ---\n"
                     "1. Ingresar especialidad\n"
                     "2. Ingresar doctor por especialidad\n"
                     "3. Ingresar duenio\n"
                     "4. Ingresar mascota por duenio\n"
                     "0. Volver\n";
        switch (leerEntero("Opcion: ", 0, 4)) {
        case 1: ingresarEspecialidad(); break;
        case 2: ingresarDoctor(); break;
        case 3: ingresarDuenio(); break;
        case 4: ingresarMascota(); break;
        case 0: return;
        }
    }
}

void Interfaz::menuCitas() {
    for (;;) {
        std::cout << "\n--- Control de citas ---\n"
                     "1. Sacar cita\n"
                     "2. Cancelar cita\n"
                     "3. Mostrar calendario de citas por doctor\n"
                     "4. Mostrar citas por duenio\n"
                     "0. Volver\n";
        switch (leerEntero("Opcion: ", 0, 4)) {
        case 1: sacarCita(); break;
        case 2: cancelarCita(); break;
        case 3: mostrarCitasPorDoctor(); break;
        case 4: mostrarCitasPorDuenio(); break;
        case 0: return;
        }
    }
}

void Interfaz::menuListados() {
    for (;;) {
        std::cout << "\n--- Busquedas y listados ---\n"
                     "1. Mostrar especialidades\n"
                     "2. Mostrar doctores por especialidad\n"
                     "3. Mostrar duenios con sus mascotas\n"
                     "4. Mostrar pacientes por doctor\n"
                     "0. Volver\n";
        switch (leerEntero("Opcion: ", 0, 4)) {
        case 1: listarEspecialidades(); break;
        case 2: listarDoctoresPorEspecialidad(); break;
        case 3: listarDueniosConMascotas(); break;
        case 4: listarPacientesPorDoctor(); break;
        case 0: return;
        }
    }
}

void Interfaz::ingresarEspecialidad() {
    const auto nombre = leerTexto("Nombre de la especialidad: ");
    std::cout << (especialidades.ingresar({nombre})
        ? "Especialidad registrada.\n" : "Esa especialidad ya existe.\n");
}

void Interfaz::ingresarDoctor() {
    listarEspecialidades();
    if (especialidades.listar().empty()) {
        return;
    }
    const auto* especialidad = especialidades.buscar(leerTexto("Nombre de la especialidad: "));
    if (!especialidad) {
        std::cout << "Especialidad no encontrada.\n";
        return;
    }
    const auto nombre = leerTexto("Nombre del doctor: ");
    const auto cedula = leerTexto("Cedula del doctor: ");
    std::cout << (doctores.ingresar({cedula, nombre, especialidad})
        ? "Doctor registrado.\n" : "Ya existe un doctor con esa cedula.\n");
}

void Interfaz::ingresarDuenio() {
    const auto nombre = leerTexto("Nombre del duenio: ");
    const auto cedula = leerTexto("Cedula del duenio: ");
    std::cout << (duenios.ingresar({cedula, nombre})
        ? "Duenio registrado.\n" : "Ya existe un duenio con esa cedula.\n");
}

void Interfaz::ingresarMascota() {
    const auto* duenio = seleccionarDuenio();
    if (!duenio) {
        return;
    }
    const auto nombre = leerTexto("Nombre de la mascota: ");
    const int edad = leerEntero("Edad en anios: ", 0, std::numeric_limits<int>::max());
    const auto tipo = leerTexto("Tipo de mascota: ");
    std::cout << (mascotas.ingresar({nombre, edad, tipo, duenio})
        ? "Mascota registrada.\n" : "Ese duenio ya tiene una mascota con ese nombre.\n");
}

void Interfaz::sacarCita() {
    if (mascotas.listar().empty()) {
        std::cout << "Registre una mascota antes de sacar una cita.\n";
        return;
    }
    const auto* doctor = seleccionarDoctor();
    if (!doctor) {
        return;
    }
    const auto* duenio = seleccionarDuenio();
    if (!duenio) {
        return;
    }
    const auto* mascota = mascotas.buscar(leerTexto("Nombre de la mascota: "), *duenio);
    if (!mascota) {
        std::cout << "Mascota no encontrada para ese duenio.\n";
        return;
    }
    std::cout << "1. Lunes\n2. Martes\n3. Miercoles\n4. Jueves\n5. Viernes\n";
    const auto dia = static_cast<Dia>(leerEntero("Dia: ", 1, 5));
    const int hora = leerEntero("Hora (8 a 23): ", 8, 23);
    const int minuto = leerEntero("Minutos (0 a 59): ", 0, 59);

    const auto* cita = citas.agregar(dia, {hora, minuto}, *doctor, *mascota);
    if (cita) {
        std::cout << "Cita registrada.\n" << cita->toString() << '\n';
    } else {
        std::cout << "El doctor o la mascota ya tiene una cita en ese horario.\n";
    }
}

void Interfaz::cancelarCita() {
    if (citas.listar().empty()) {
        std::cout << "No hay citas para cancelar.\n";
        return;
    }
    mostrarCitas(citas, [](const Cita&) { return true; });
    const int numero = leerEntero("Numero de cita: ", 1, std::numeric_limits<int>::max());
    std::cout << (citas.cancelar(numero) ? "Cita cancelada.\n" : "Cita no encontrada.\n");
}

void Interfaz::mostrarCitasPorDoctor() const {
    const auto* doctor = seleccionarDoctor();
    if (doctor) {
        mostrarCitas(citas, [doctor](const Cita& cita) { return cita.doctor == doctor; });
    }
}

void Interfaz::mostrarCitasPorDuenio() const {
    const auto* duenio = seleccionarDuenio();
    if (duenio) {
        mostrarCitas(citas, [duenio](const Cita& cita) { return cita.mascota->duenio == duenio; });
    }
}

void Interfaz::listarEspecialidades() const {
    if (especialidades.listar().empty()) {
        std::cout << "No hay especialidades registradas.\n";
    }
    for (const auto& especialidad : especialidades.listar()) {
        std::cout << especialidad.toString() << '\n';
    }
}

void Interfaz::listarDoctoresPorEspecialidad() const {
    for (const auto& especialidad : especialidades.listar()) {
        std::cout << especialidad.toString() << ":\n";
        bool hayDoctores = false;
        for (const auto& doctor : doctores.listar()) {
            if (doctor.especialidad == &especialidad) {
                std::cout << "  " << doctor.toString() << '\n';
                hayDoctores = true;
            }
        }
        if (!hayDoctores) {
            std::cout << "  Sin doctores registrados.\n";
        }
    }
    if (especialidades.listar().empty()) {
        std::cout << "No hay especialidades registradas.\n";
    }
}

void Interfaz::listarDueniosConMascotas() const {
    for (const auto& duenio : duenios.listar()) {
        std::cout << duenio.toString() << ":\n";
        bool hayMascotas = false;
        for (const auto& mascota : mascotas.listar()) {
            if (mascota.duenio == &duenio) {
                std::cout << "  " << mascota.toString() << '\n';
                hayMascotas = true;
            }
        }
        if (!hayMascotas) {
            std::cout << "  Sin mascotas registradas.\n";
        }
    }
    if (duenios.listar().empty()) {
        std::cout << "No hay duenios registrados.\n";
    }
}

void Interfaz::listarPacientesPorDoctor() const {
    const auto* doctor = seleccionarDoctor();
    if (!doctor) {
        return;
    }
    std::set<const Mascota*> mostradas;
    for (const auto& cita : citas.listar()) {
        if (cita.doctor == doctor && mostradas.insert(cita.mascota).second) {
            std::cout << cita.mascota->toString() << " | Duenio: "
                      << cita.mascota->duenio->toString() << '\n';
        }
    }
    if (mostradas.empty()) {
        std::cout << "Este doctor no tiene pacientes con citas activas.\n";
    }
}

const Doctor* Interfaz::seleccionarDoctor() const {
    if (doctores.listar().empty()) {
        std::cout << "No hay doctores registrados.\n";
        return nullptr;
    }
    const auto* doctor = doctores.buscar(leerTexto("Cedula del doctor: "));
    if (!doctor) {
        std::cout << "Doctor no encontrado.\n";
    }
    return doctor;
}

const Duenio* Interfaz::seleccionarDuenio() const {
    if (duenios.listar().empty()) {
        std::cout << "No hay duenios registrados.\n";
        return nullptr;
    }
    const auto* duenio = duenios.buscar(leerTexto("Cedula del duenio: "));
    if (!duenio) {
        std::cout << "Duenio no encontrado.\n";
    }
    return duenio;
}
