//
// Created by Joeda on 10/18/2025.
//

#ifndef PROYECTO_2_TEST_REPORTEANALISIS1_H
#define PROYECTO_2_TEST_REPORTEANALISIS1_H
#include "IReporte.h"
#include "Lista.h"


class ReporteAnalisis1 : public IReporte {
public:
    void analisis(Paciente *p1, AdministradorEnfermedades<Enfermedad> *ae) override;
};


#endif //PROYECTO_2_TEST_REPORTEANALISIS1_H