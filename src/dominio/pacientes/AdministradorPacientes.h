//
// Created by Joeda on 10/18/2025.
//

#ifndef PROYECTO_2_TEST_ADMINISTRADORPACIENTES_H
#define PROYECTO_2_TEST_ADMINISTRADORPACIENTES_H

#include <iostream>
#include "Paciente.h"
#include "../../listas/Lista.h"
#include "../../archivos/ArchivosTXT.h"

template<class Paciente>
class AdministradorPacientes {
private:
    Lista<::Paciente>* pac;
    ArchivosTXT* archivo;

public:
    AdministradorPacientes() {
        pac = new Lista<::Paciente>();
        archivo = new ArchivosTXT();
    }

    ~AdministradorPacientes() {
        delete pac;
        delete archivo;
    }

    [[nodiscard]] Lista<::Paciente> *get_pac() const {
        return pac;
    }

    void mostrarPacientes() const {
        cout << *pac << endl;
    }

    int cargarPacientes() {
        int contador = archivo->cargarPacientes(pac);
        return contador;
    }


};

#endif //PROYECTO_2_TEST_ADMINISTRADORPACIENTES_H
