//
// Created by Joeda on 10/18/2025.
//

#ifndef PROYECTO_2_TEST_REPORTEANALISIS2_H
#define PROYECTO_2_TEST_REPORTEANALISIS2_H

#include "../IReporte.h"

class ReporteAnalisis2 : public IReporte {
public:
    void analisis(Paciente *p1, AdministradorEnfermedades<Enfermedad> *ae) override;
};

#endif //PROYECTO_2_TEST_REPORTEANALISIS2_H