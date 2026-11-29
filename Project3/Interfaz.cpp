#include "Interfaz.h"

int op, op2, canMasc = 10, edad = 0, hora, minutos;
Doctor* doc = NULL;
string nomDoc, nomDue, nomEsp, nomM, cedDoc, cedDue, cedTemp, nomTemp, tipo;
Especialidad* esp = NULL;
Duenio* due = NULL;
Mascota* mascota = NULL;
Cita* cita = NULL;
Horario* horario = NULL;
string dia;

void Interfaz::mostrarMenuPrincipal() {
    cout << "---------------------------------" << endl;
    cout << "        Menu Principal       " << endl;
    cout << "---------------------------------" << endl;
    cout << "1- Submenu Administracion" << endl;
    cout << "2- Submenu Control de Citas" << endl;
    cout << "3- Submenu Busquedas y Listados" << endl;
    cout << "0- Salir" << endl;
    cout << "Ingrese la opcion: ";
}


void Interfaz::mostrarSubmenuAdministracion() {
    cout << "---------------------------------" << endl;
    cout << "       Submenu Administracion    " << endl;
    cout << "---------------------------------" << endl;
    cout << "(1) Ingresar Especialidades" << endl;
    cout << "(2) Ingresar Doctor (por especialidad)" << endl;
    cout << "(3) Ingresar Duenio" << endl;
    cout << "(4) Ingresar Mascota (por duenio)" << endl;
    cout << "(0) Regresar al Menu Principal" << endl;
    cout << "Ingrese la opcion: ";
}

void Interfaz::mostrarSubmenuControlCitas() {
    cout << "---------------------------------" << endl;
    cout << "       Submenu Control Citas      " << endl;
    cout << "---------------------------------" << endl;
    cout << "(1) Sacar Cita" << endl;
    cout << "(2) Cancelar Cita" << endl;
    cout << "(3) Mostrar Calendario de Citas por Doctor" << endl;
    cout << "(4) Mostrar Citas por Duenio" << endl;
    cout << "(0) Regresar al Menu Principal" << endl;
    cout << "Ingrese la opcion: ";
}

void Interfaz::mostrarSubmenuBusquedasListados() {
    cout << "---------------------------------" << endl;
    cout << "       Busquedas y Listados       " << endl;
    cout << "---------------------------------" << endl;
    cout << "(1) Mostrar Listado de Especialidades" << endl;
    cout << "(2) Mostrar Listado de Doctores por Especialidad" << endl;
    cout << "(3) Mostrar Duenios con sus Mascotas" << endl;
    cout << "(4) Mostrar Pacientes por Doctor" << endl;
    cout << "(0) Regresar al Menu Principal" << endl;
    cout << "Ingrese la opcion: ";
}


void Interfaz::ejecutarMenu(ContenedoraEsp* COESP, Contenedora* docs, ContenedoraD* CODUE, ContenedoraM* masc, ContenedoraCitas* COCITAS) {
    int opcion = -1;

    while (opcion != 0) {
        mostrarMenuPrincipal();
        cin >> opcion;

        switch (opcion) {
        case 1: {
            int subOpcion;
            do {
                mostrarSubmenuAdministracion();
                cin >> subOpcion;
                switch (subOpcion) {
                case 1: ingresarEspecialidad(COESP, esp, nomEsp, docs); break;
                case 2:
                    if (COESP->existeEsp() == true) {
                        cout << "A que especialidad quieres agregar el doctor?" << endl << COESP->toString();
                        cin >> nomTemp;
                        esp = COESP->getEsp(nomTemp);
                        Interfaz::ingresarDoctor(docs, doc, nomDoc, esp, cedDoc, masc);
                    }
                    else
                        cout << "No existe una especialidad";
                    break;
                case 3: ingresarDuenio(CODUE, due, cedDue, nomDue, masc); break;
                case 4:
                    if (CODUE->hayDuenios() == true) {
                        cout << "Cual es la cedula del duenio? " << endl;
                        cin >> cedTemp;
                        if (CODUE->existeDuenio(cedTemp) == true) {
                            due = CODUE->getDuenioCed(cedTemp);
                            Interfaz::ingresarMascota(masc, mascota, nomM, edad, tipo, due); break;
                        }
                        else
                            cout << "Este duenio no existe" << endl;
                    }
                    else {
                        cout << "No hay duenios, las mascotas no vienen solas al veterinario" << endl;
                    }
                    break;
                case 0: break;
                default: cout << "Opcion no valida. Intente de nuevo." << endl;
                }
            } while (subOpcion != 0);
            break;
        }
        case 2: {
            int subOpcion;
            do {
                mostrarSubmenuControlCitas();
                cin >> subOpcion;
                switch (subOpcion) {
                case 1: sacarCita(COCITAS, cita, dia, horario); break;
                case 2: cancelarCita(COCITAS, dia, horario); break;
                case 3:  COCITAS->toString(); break;
                case 4: mostrarCitasPorDuenio(COCITAS); break;
                case 0: break;
                default: cout << "Opcion no valida. Intente de nuevo." << endl;
                }
            } while (subOpcion != 0);
            break;
        }
        case 3: {
            int subOpcion2;
            do {
                Interfaz::mostrarSubmenuBusquedasListados();
                cin >> subOpcion2;
                switch (subOpcion2) {
                case 1:
                    system("cls");
                    cout << COESP->toString(); break;
                case 2:
                    system("cls");
                    if (docs->hayDoctores() == true) {
                        cout << docs->toString();
                    }
                    else
                        cout << "no hay doctores"; break;
                case 3:
                    system("cls");
                    cout << masc->toString(); break;
                }

            } while (subOpcion2 != 0);
            break;
        }
        case 0:
            cout << "Saliendo del programa..." << endl;
            break;
        default:
            cout << "Opcion no valida. Intente de nuevo." << endl;
        }
    }
}

// M?todos para ingresar datos
void Interfaz::ingresarEspecialidad(ContenedoraEsp* COESP, Especialidad* esp, string nomEsp, Contenedora* docs) {
    cout << "Ingrese el nombre de la especialidad: " << endl;
    cin >> nomEsp;
    esp = new Especialidad(nomEsp, docs);
    system("cls");
    if (COESP->ingresarEspecialidad(esp) == true) {
        system("cls");
        cout << "Se ha ingresado una especialidad";
    }
    else
        cout << "No se ha ingresado la especialidad";
}

void Interfaz::ingresarDoctor(Contenedora* docs, Doctor* doc, string nom, Especialidad* esp, string ced, ContenedoraM* masc) {
    cout << "Ingrese el nombre del doctor: " << endl;
    cin >> nom;
    cout << "Ingrese la cedula del doctor: " << endl;
    cin >> ced;
    doc = new Doctor(nom, esp, ced, masc);
    docs->ingresarDoctor(doc);
    system("cls");
    if (docs->ingresarDoctor(doc) == true) {
        cout << "Se ha ingresado el doctor correctamente" << endl;
    }
}

void Interfaz::ingresarDuenio(ContenedoraD* COD, Duenio* due, string ced, string nom, ContenedoraM* masc) {
    cout << "Ingrese el nombre del duenio: " << endl;
    cin >> ced;
    cout << "Ingrese la cedula del duenio: " << endl;
    cin >> nom;
    due = new Duenio(ced, nom, masc);
    COD->ingresarDuenio(due);
    system("cls");
}

void Interfaz::ingresarMascota(ContenedoraM* COM, Mascota* mascota, string nom, int ed, string tip, Duenio* due) {
    cout << "Como de llama tu mascota? >" << endl;
    cin >> nom;
    cout << "Cuantos anios tiene tu mascota? >" << endl;
    cin >> ed;
    cout << "Cual es el tipo de tu mascota? >" << endl;
    cin >> tip;
    mascota = new Mascota(nom, ed, tip, due);
    COM->ingresarMascota(mascota);
    system("cls");
}


void Interfaz::sacarCita(ContenedoraCitas* COCITAS, Cita* cita, string dia, Horario* horario) {
    cout << "Que dia desea su cita? (Lunes, Martes, Miercoles, Jueves o Viernes)" << endl << ">";
    cin >> dia;
    cout << "A que hora desea su cita? (8am en adelante)" << endl << "Hora: ";
    cin >> hora;
    cout << "Minutos: ";
    cin >> minutos;
    horario = new Horario(hora, minutos);
    cita = new Cita(dia, horario);
    if (COCITAS->agregarCita(cita) == true) {
        system("cls");
        cout << "Se ha agregado su cita correctamente" << endl;
    }
    else
        cout << "No se ha podido agregar la cita";
}

void Interfaz::cancelarCita(ContenedoraCitas* COCITAS, string dia, Horario* horario) {
    cout << "Que dia es la cita que desea cancelar?" << endl;
    cin >> dia;
    cout << "A que hora es la cita que desea cancelar? " << endl << "Hora: ";
    cin >> hora;
    cout << "Minutos: ";
    cin >> minutos;
    horario = new Horario(hora, minutos);
    if (COCITAS->cancelarCita(dia, horario) == true)
        system("cls");
    cout << "Su cita se ha cancelado con exito";
}

void Interfaz::mostrarCalendarioCitasPorDoctor(ContenedoraCitas* COCITAS) {
    COCITAS->toString();
}

void Interfaz::mostrarCitasPorDuenio(ContenedoraCitas* COCITAS) {
    COCITAS->toString();
}