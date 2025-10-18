//
// Created by Christopher Blanco on 14/10/25.
//

#include "Enfermedad.h"

Enfermedad::Enfermedad(const std::string &nombre, const std::string &enfermedadADN)
      : nombre(nombre), enfermedadADN(enfermedadADN) {}
Enfermedad::~Enfermedad() = default;

void Enfermedad::setNombre(const std::string &newNombre) { nombre = newNombre; }
std::string Enfermedad::getNombre() const { return nombre; }

void Enfermedad::setEnfermedadADN(const std::string &newEnfermedadADN) { enfermedadADN = newEnfermedadADN; }
std::string Enfermedad::getEnfermedadADN() const { return enfermedadADN; }

std::string Enfermedad::toString() const {
      std::stringstream s;

      s << "Nombre: " << nombre << std::endl;
      s << "Secuencia: " << enfermedadADN << std::endl;
      return s.str();
}