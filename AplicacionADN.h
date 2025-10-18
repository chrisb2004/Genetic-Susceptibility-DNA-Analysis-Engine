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
    int cargarPacientes();
    int cargarEnfermedades();
    void reporte(IReporte*);
    int recuperaEnfermedades(ifstream&);
    int recuperaPacientes(ifstream&);
    Paciente* recuperaPaciente(istream&);
    Enfermedad* recuperaEnfermedad(istream&);


};


#endif //PROYECTO_2_TEST_APLICACIONADN_H