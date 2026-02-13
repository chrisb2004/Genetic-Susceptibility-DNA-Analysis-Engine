//
// Created by Christopher Blanco on 14/10/25.
//

#include "ArchivosTXT.h"

namespace {
    std::ifstream abrirArchivo(const char* nombres[], int n) {
        std::ifstream archivo;
        for (int i = 0; i < n; ++i) {
            archivo.open(nombres[i]);
            if (archivo.is_open()) return archivo;
        }
        return archivo;
    }

    void trimCarriageReturn(std::string& s) {
        if (!s.empty() && s.back() == '\r') s.pop_back();
    }
}

int ArchivosTXT::cargarPacientes(Lista<Paciente>* lista) {
    int contador = 0;

    const char* paths[] = { "src/data/pacientes.txt", "../src/data/pacientes.txt", "../../src/data/pacientes.txt", "data/pacientes.txt", "../data/pacientes.txt" };
    std::ifstream archivo = abrirArchivo(paths, 5);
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

        if (!getline(ss, stored_id, ',')) continue;
        if (!getline(ss, stored_name, ',')) continue;
        if (!getline(ss, stored_tel, ',')) continue;
        if (!getline(ss, stored_cor, ',')) continue;
        if (!getline(ss, stored_pacienteADN)) continue;

        if (stored_id.empty() || stored_name.empty()) {
            continue;
        }
        trimCarriageReturn(stored_pacienteADN);

        long long id = 0;
        try {
            id = stoll(stored_id);
        } catch (...) {
            continue;
        }

        std::string nombre_copia(stored_name);
        std::string tel_copia(stored_tel);
        std::string cor_copia(stored_cor);
        std::string adn_copia(stored_pacienteADN);
        auto *newPaciente = new Paciente(id, nombre_copia, tel_copia, cor_copia, adn_copia);
        lista->insertarPaciente(newPaciente);

        contador++;
    }
    archivo.close();
    return contador;
}

int ArchivosTXT:: cargarEnfermedades(Lista<Enfermedad>* lista) {
    int contador = 0;

    const char* paths[] = { "src/data/enfermedades.txt", "../src/data/enfermedades.txt", "../../src/data/enfermedades.txt", "data/enfermedades.txt", "../data/enfermedades.txt" };
    std::ifstream archivo = abrirArchivo(paths, 5);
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

        if (!getline(ss, stored_name, ',')) continue;
        if (!getline(ss, stored_enfermedadADN)) continue;

        if (stored_name.empty()) {
            continue;
        }
        trimCarriageReturn(stored_enfermedadADN);

        std::string nombre_copia(stored_name);
        std::string adn_copia(stored_enfermedadADN);
        auto *newEnfermedad = new Enfermedad(nombre_copia, adn_copia);
        lista->insertarObjeto(newEnfermedad);

        contador++;
    }
    archivo.close();
    return contador;
}

