//
// Created by Christopher Blanco on 14/10/25.
//

#include "Paciente.h"

Paciente::Paciente(const string& nombre, int id, const string& ADN)
      : nombre(nombre), id(id), pacienteADN(ADN) {}
Paciente::~Paciente() = default;

void Paciente::setNombre(const string& newNombre) {  nombre = newNombre; }
string Paciente::getNombre() const { return nombre; }

void Paciente::setId(int newId) { id = newId; }
int Paciente::getId() const { return id; }

void Paciente::setPacienteADN(const string& newADN) { pacienteADN = newADN; }
string Paciente::getPacienteADN() const { return pacienteADN; }

string Paciente::toString() const {
      stringstream s;

      s << "Nombre: " << getNombre() << endl;
      s << "Id: " << getId() << endl;
      s << "ADN: " << getPacienteADN() << endl;
      return s.str();
}