//
// Created by Joeda on 10/20/2025.
//

#ifndef PROYECTO_2_TEST_IREPORTE_H
#define PROYECTO_2_TEST_IREPORTE_H

#include "AdministradorEnfermedades.h"
#include "Paciente.h"


class IReporte {
public:
    virtual ~IReporte() = default;
    virtual void ventana() = 0;
    virtual void analisis(Paciente* p1, AdministradorEnfermedades<Enfermedad>* ae) = 0;
};


#endif //PROYECTO_2_TEST_IREPORTE_H