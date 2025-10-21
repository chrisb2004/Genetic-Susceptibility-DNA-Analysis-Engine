//
// Created by Joeda on 10/18/2025.
//

#include "AplicacionADN.h"

AplicacionADN::AplicacionADN() {
    enfermedades = new AdministradorEnfermedades<Enfermedad>();
    pacientes = new AdministradorPacientes<Paciente>();
    archivos = new ArchivosTXT();
    menu = Menu();
}

void AplicacionADN::app() const {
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

            case 5: cout << "test3" <<endl;
                break;
            case 6: cout << "test4" <<endl;
                break;
            case 7: cout << "test5" <<endl;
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
        cout << "Error al cargar los pacientes: " << e.what() << endl;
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

void AplicacionADN::mostrarPacientes() const {
    pacientes->mostrarPacientes();
}

void AplicacionADN::mostrarEnfermedades() const {
    enfermedades->mostrarEnfermedades();
}
