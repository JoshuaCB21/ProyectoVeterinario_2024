#pragma once
#include <sstream>
#pragma once
#include <sstream>
#include <iostream>
#include "ContenedoraDoctores.h"
#include "ContenedoraDuenios.h"
#include "ContenedoraMascotas.h"
#include "ContenedoraEsp.h"
#include "ContenedoraCitas.h"
using namespace std;

class Interfaz {
public:
    static void mostrarMenuPrincipal();
    static void mostrarSubmenuAdministracion();
    static void mostrarSubmenuControlCitas();
    static void mostrarSubmenuBusquedasListados();
    static void ejecutarMenu(ContenedoraEsp* COESP, Contenedora* docs, ContenedoraD* CODUE, ContenedoraM* masc, ContenedoraCitas* COCITAS);

    static void ingresarEspecialidad(ContenedoraEsp* COESP, Especialidad* esp, string nomEsp, Contenedora* docs);
    static void ingresarDoctor(Contenedora* doctores, Doctor* doc, string nom, Especialidad* esp, string ced, ContenedoraM* masc);
    static void ingresarDuenio(ContenedoraD* COD, Duenio* due, string ced, string nom, ContenedoraM* masc);
    static void ingresarMascota(ContenedoraM* COM, Mascota* mascota, string nom, int ed, string tip, Duenio* due);
    static void sacarCita(ContenedoraCitas*, Cita*, string, Horario*);
    static void cancelarCita(ContenedoraCitas*, string dia, Horario* horario);
    static void mostrarCalendarioCitasPorDoctor(ContenedoraCitas*);
    static void mostrarCitasPorDuenio(ContenedoraCitas*);

};
