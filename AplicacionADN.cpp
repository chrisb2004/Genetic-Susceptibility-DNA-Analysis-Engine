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


void AplicacionADN::cargarEnfermedades() const {
    enfermedades->cargarEnfermedades();
}

void AplicacionADN::cargarPacientes() const {
    pacientes->cargarPacientes();
}

void AplicacionADN::mostrarPacientes() const {
    pacientes->mostrarPacientes();
}

void AplicacionADN::mostrarEnfermedades() const {
    enfermedades->mostrarEnfermedades();
}
