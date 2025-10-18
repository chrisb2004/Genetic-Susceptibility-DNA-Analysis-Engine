//
// Created by Joeda on 10/18/2025.
//

#ifndef PROYECTO_2_TEST_APLICACIONADN_H
#define PROYECTO_2_TEST_APLICACIONADN_H

#include "ArchivosTXT.h"
#include "AdministradorPacientes.h"
#include "AdministradorEnfermedades.h"
#include "Paciente.h"
#include "Enfermedad.h"

class AplicacionADN {
private:
    AdministradorEnfermedades<Enfermedad> *enfermedades;
    AdministradorPacientes<Paciente> *pacientes;
    ArchivosTXT *archivos;

public:
    AplicacionADN();
    virtual ~AplicacionADN();
    AdministradorPacientes<Paciente>* getContenPacientes();
    AdministradorEnfermedades<Enfermedad>* getContenEnfermedades();
    int cargarPacientes();
    int cargarEnfermedades();
    void reporte(IReporte*);
    // No necesarios para el examen..
    void verPacientesEnPantalla();
    void verEnfermedadesEnPantalla();

};


#endif //PROYECTO_2_TEST_APLICACIONADN_H