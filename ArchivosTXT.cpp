//
// Created by Christopher Blanco on 14/10/25.
//

#include "ArchivosTXT.h"


int ArchivosTXT::cargarPacientes(Lista<Paciente>* lista) {
    int contador = 0;

    std::ifstream archivo("pacientes.txt");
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
        getline(ss, stored_pacienteADN);

        long long id = 0;
        id = stoll(stored_id);

        auto *newPaciente = new Paciente(id, stored_name, stored_tel, stored_cor , stored_pacienteADN);
        lista->insertarPaciente(newPaciente);

        contador++;
    }
    return contador;
}


int ArchivosTXT:: cargarEnfermedades(Lista<Enfermedad>* lista) {
    int contador = 0;

    std::ifstream archivo("enfermedades.txt");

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

        getline(ss, stored_name, ',');
        getline(ss, stored_enfermedadADN);

        auto *newEnfermedad = new Enfermedad(stored_name,stored_enfermedadADN);
        lista->insertarObjeto(newEnfermedad);

        contador++;
    }
    return contador;
}

