//
// Created by Christopher Blanco on 14/10/25.
//

#include "Paciente.h"

Paciente::Paciente(long long id, const string& nombre, const string& telefono, const string& correo, const string& ADN)
      : id(id), nombre(nombre), telefono(telefono),correo(correo), pacienteADN(ADN){}
Paciente::~Paciente() = default;

void Paciente::setNombre(const string& newNombre) {  nombre = newNombre; }
string Paciente::getNombre() const { return nombre; }

void Paciente::setId(long long newId) { id = newId; }
long long Paciente::getId() const { return id; }

void Paciente::setPacienteADN(const string& newADN) { pacienteADN = newADN; }
string Paciente::getPacienteADN() const { return pacienteADN; }

const string & Paciente::get_telefono() const {
      return telefono;
}

void Paciente::set_telefono(const string &telefono) {
      this->telefono = telefono;
}

const string & Paciente::get_correo() const {
      return correo;
}

void Paciente::set_correo(const string &correo) {
      this->correo = correo;
}

string Paciente::toString() const {
      stringstream s;

      s << "Id: " << getId() << endl;
      s << "Nombre: " << getNombre() << endl;
      s << "Telefono: " << get_telefono() << endl;
      s << "Correo: " << get_correo() << endl;
      s << "ADN: " << getPacienteADN() << endl;
      return s.str();
}
