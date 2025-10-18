//
// Created by Christopher Blanco on 14/10/25.
//

#ifndef PROYECTO_2_TEST_ARCHIVOSTXT_H
#define PROYECTO_2_TEST_ARCHIVOSTXT_H

#include <fstream>
#include <string>
#include "Lista.h"
#include "Enfermedad.h"
#include <sstream>

class ArchivosTXT {
public:
    int cargarPacientes(Lista<Paciente> *lista);
    int cargarEnfermedades(Lista<Enfermedad> *lista);

};

#endif //PROYECTO_2_TEST_ARCHIVOSTXT_H