//
// Created by Joeda on 10/18/2025.
//

#ifndef PROYECTO_2_TEST_ADMINISTRADORPACIENTES_H
#define PROYECTO_2_TEST_ADMINISTRADORPACIENTES_H

#include <iostream>

#include "Lista.h"
#include "ArchivosTXT.h"

template<class Paciente>
class AdministradorEnfermedades {
private:
    Lista<::Paciente>* pac;
    ArchivosTXT* archivo;

public:
    AdministradorEnfermedades() {
        pac = new Lista<::Paciente>();
        archivo = new ArchivosTXT();
    }

    ~AdministradorEnfermedades() {
        delete pac;
        delete archivo;
    }

    [[nodiscard]] Lista<::Paciente> *get_enf() const {
        return pac;
    }

    void mostrarEnfermedades() const {
        cout << *pac << endl;
    }

    void cargarEnfermedades() const {
        ArchivosTXT::cargarPacientes();
    }


};

#endif //PROYECTO_2_TEST_ADMINISTRADORPACIENTES_H
