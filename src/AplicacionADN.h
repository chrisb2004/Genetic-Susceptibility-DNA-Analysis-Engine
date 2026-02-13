//
// Created by Joeda on 10/18/2025.
//

#ifndef PROYECTO_2_TEST_APLICACIONADN_H
#define PROYECTO_2_TEST_APLICACIONADN_H

#include "archivos/ArchivosTXT.h"
#include "dominio/pacientes/AdministradorPacientes.h"
#include "dominio/enfermedades/AdministradorEnfermedades.h"
#include "analisis/reporte_1/ReporteAnalisis1.h"
#include "analisis/reporte_2/ReporteAnalisis2.h"
#include "analisis/reporte_3/ReporteAnalisis3.h"
#include "UI/Menu.h"

class AplicacionADN {
private:
    AdministradorEnfermedades<Enfermedad>* enfermedades;
    AdministradorPacientes<Paciente>* pacientes;
    ArchivosTXT archivos;
    Menu menu;
    IReporte* repor;

public:
    AplicacionADN();
    virtual ~AplicacionADN();
    void cargarPacientes() const;
    void cargarEnfermedades() const;
    void mostrarPacientes() const;
    void mostrarEnfermedades() const;
    void app();
    void reporte(IReporte* r1) const;
};


#endif //PROYECTO_2_TEST_APLICACIONADN_H