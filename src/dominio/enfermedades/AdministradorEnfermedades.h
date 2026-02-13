//
// Created by Joeda on 10/18/2025.
//

#ifndef PROYECTO_2_TEST_ADMINISTRADORENFERMEDADES_H
#define PROYECTO_2_TEST_ADMINISTRADORENFERMEDADES_H
#include <iostream>
#include "Enfermedad.h"
#include "../../listas/Lista.h"
#include "../../archivos/ArchivosTXT.h"

template<class Enfermedad>
class AdministradorEnfermedades {
private:
    Lista<::Enfermedad>* enf;
    ArchivosTXT* archivo;

public:
    AdministradorEnfermedades() {
        enf = new Lista<::Enfermedad>();
        archivo = new ArchivosTXT();
    }

    ~AdministradorEnfermedades() {
        delete enf;
        delete archivo;
    }

    [[nodiscard]] Lista<::Enfermedad> *get_enf() const {
        return enf;
    }

    void mostrarEnfermedades() const {
        cout << *enf << endl;
    }

    int cargarEnfermedades() {
        int contador = archivo->cargarEnfermedades(enf);
        return contador;
    }


};

#endif //PROYECTO_2_TEST_ADMINISTRADORENFERMEDADES_H