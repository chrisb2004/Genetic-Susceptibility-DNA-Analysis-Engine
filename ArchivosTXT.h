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
    static Lista<Paciente>* cargarPacientes();
    static Lista<Enfermedad>* cargarEnfermedades();
};

#endif //PROYECTO_2_TEST_ARCHIVOSTXT_H