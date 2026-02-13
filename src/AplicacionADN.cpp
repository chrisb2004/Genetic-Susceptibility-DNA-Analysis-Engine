//
// Created by Joeda on 10/18/2025.
//

#include "AplicacionADN.h"

AplicacionADN::AplicacionADN() {
    enfermedades = new AdministradorEnfermedades<Enfermedad>();
    pacientes = new AdministradorPacientes<Paciente>();
    archivos = ArchivosTXT();
    menu = Menu();
}

void AplicacionADN::app() {
    int opcion;

    do {
       Menu::principal();
        try {
            string input;
            getline(cin, input);
            opcion = stoi(input);
        } catch (const exception&) {
            cout << "Opcion incorrecta. Por favor vuelva a intentar." << endl;
            continue;
        }

        switch(opcion) {
            case 1: cargarPacientes();
                break;

            case 2: cargarEnfermedades();
                break;

            case 3: mostrarPacientes();
                break;

            case 4: mostrarEnfermedades();
                break;

            case 5: menu.ventanaParaEncabezadoAnalisis1();
                repor = new ReporteAnalisis1();
                reporte(repor);
                break;
            case 6: menu.ventanaParaEncabezadoAnalisis2();
                repor = new ReporteAnalisis2();
                reporte(repor);
                break;
            case 7: menu.ventanaParaEncabezadoAnalisis3();
                repor = new ReporteAnalisis3();
                reporte(repor);
                break;
            case 8:
                cout << "Cerrando sistema..." << endl;
                break;

            default:
                cout << "Opcion no existe. Intente nuevamente." << endl;
                break;
        }

    } while (opcion != 8);
}

AplicacionADN::~AplicacionADN() = default;


void AplicacionADN::cargarEnfermedades() const {
    int cont = 0;
    try {
        cont = enfermedades->cargarEnfermedades();
        Menu::ventanaCargaEnfermedades(cont);
    } catch (const exception& e) {
        cout << "Error al cargar las enfermedades: " << e.what() << endl;
    }
}

void AplicacionADN::cargarPacientes() const {
    int cont = 0;
    try {
        cont = pacientes->cargarPacientes();
        Menu::ventanaCargarPacientes(cont);
    } catch (const exception& e) {
        cout << "Error al cargar los pacientes: " << e.what() << endl;
    }
}

void AplicacionADN::reporte(IReporte *r1) const {

    Nodo<Paciente>* nodop = pacientes->get_pac()->getPrimero();

    while (nodop != nullptr) {
        Paciente* p1 = nodop->getDatos();
        r1->analisis(p1, enfermedades);
        nodop = nodop->getSiguienteNodo();
    }
}

void AplicacionADN::mostrarPacientes() const {
    pacientes->mostrarPacientes();
}

void AplicacionADN::mostrarEnfermedades() const {
    enfermedades->mostrarEnfermedades();
}
