//
// Created by Christopher Blanco on 14/10/25.
//

#include "ArchivosTXT.h"

Lista<Paciente>* ArchivosTXT::cargarPacientes() {
    auto *tempListaPacientes = new Lista<Paciente>();
    std::ifstream archivo("Pacientes.txt");

    if (!archivo.is_open()) {
        ManejoExcepciones::aperutraArchivos();
    }
    string line;

    while (getline(archivo, line)) {
        if (line.empty()) {
            continue;
        }

        stringstream ss(line);
        string stored_id, stored_name, stored_tel, stored_cor, stored_pacienteADN;

        getline(ss, stored_id, ',');
        getline(ss, stored_name, ',');
        getline(ss, stored_tel, ',');
        getline(ss, stored_cor, ',');
        getline(ss, stored_pacienteADN, ',');

        int id = stoi(stored_id);
        auto *newPaciente = new Paciente(id, stored_name, stored_tel, stored_cor , stored_pacienteADN);

        tempListaPacientes->insertarPaciente(newPaciente);
    }
    return tempListaPacientes;
}

Lista<Enfermedad>* ArchivosTXT::cargarEnfermedades() {
    auto *tempListaEnfermedades = new Lista<Enfermedad>();
    std::ifstream archivo("Enfermedades.txt");

    if (!archivo.is_open()) {
        ManejoExcepciones::aperutraArchivos();
    }
    string line;

    while (getline(archivo, line)) {
        if (line.empty()) {
            continue;
        }

        stringstream ss(line);
        string stored_name, stored_enfermedadADN;

        getline(ss, stored_name, ';');
        getline(ss, stored_enfermedadADN, ';');

        auto *newEnfermedad = new Enfermedad(stored_name,stored_enfermedadADN);

        tempListaEnfermedades->insertarObjeto(newEnfermedad);
    }
    return tempListaEnfermedades;
}

