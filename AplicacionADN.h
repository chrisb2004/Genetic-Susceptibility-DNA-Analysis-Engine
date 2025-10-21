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
#include "Menu.h"

class AplicacionADN {
private:
    AdministradorEnfermedades<Enfermedad> *enfermedades;
    AdministradorPacientes<Paciente> *pacientes;
    ArchivosTXT *archivos;
    Menu menu;

public:
    AplicacionADN();
    virtual ~AplicacionADN();
    void cargarPacientes() const;
    void cargarEnfermedades() const;
    void mostrarPacientes() const;
    void mostrarEnfermedades() const;
    void app() const;
    /*void reporte(IReporte*);
    int recuperaPacientes(ifstream&);
    int recuperaEnfermedades(ifstream&);
    Paciente* recuperaPaciente(istream&);
    Enfermedad* recuperaEnfermedad(istream&);*/


};


#endif //PROYECTO_2_TEST_APLICACIONADN_H