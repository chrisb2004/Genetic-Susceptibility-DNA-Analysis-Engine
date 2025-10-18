//
// Created by Joeda on 10/18/2025.
//

#include "AplicacionADN.h"

AplicacionADN::AplicacionADN() {
    enfermedades = new AdministradorEnfermedades<Enfermedad>();
    pacientes = new AdministradorPacientes<Paciente>();
    archivos = new ArchivosTXT();
}

AplicacionADN::~AplicacionADN() = default;


int AplicacionADN::cargarEnfermedades() const {
    int cont = enfermedades->cargarEnfermedades();
    return cont;
}

int AplicacionADN::cargarPacientes() const {
    int cont = pacientes->cargarPacientes();
    return cont;
}

void AplicacionADN::mostrarPacientes() const {
    pacientes->mostrarPacientes();
}

void AplicacionADN::mostrarEnfermedades() const {
    enfermedades->mostrarEnfermedades();
}
