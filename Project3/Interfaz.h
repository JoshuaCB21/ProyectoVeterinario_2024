#pragma once

#include "ContenedoraCitas.h"
#include "ContenedoraDoctores.h"
#include "ContenedoraDuenios.h"
#include "ContenedoraEsp.h"
#include "ContenedoraMascotas.h"

class Interfaz {
public:
    Interfaz() = default;
    Interfaz(const Interfaz&) = delete;
    Interfaz& operator=(const Interfaz&) = delete;

    void ejecutarMenu();

private:
    void menuAdministracion();
    void menuCitas();
    void menuListados();

    void ingresarEspecialidad();
    void ingresarDoctor();
    void ingresarDuenio();
    void ingresarMascota();
    void sacarCita();
    void cancelarCita();
    void mostrarCitasPorDoctor() const;
    void mostrarCitasPorDuenio() const;
    void listarEspecialidades() const;
    void listarDoctoresPorEspecialidad() const;
    void listarDueniosConMascotas() const;
    void listarPacientesPorDoctor() const;

    const Doctor* seleccionarDoctor() const;
    const Duenio* seleccionarDuenio() const;

    ContenedoraEsp especialidades;
    ContenedoraDoctores doctores;
    ContenedoraDuenios duenios;
    ContenedoraMascotas mascotas;
    ContenedoraCitas citas;
};
