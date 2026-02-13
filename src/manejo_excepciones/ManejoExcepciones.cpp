//
// Created by Christopher Blanco on 15/10/25.
//

#include "ManejoExcepciones.h"
#include <stdexcept>

void ManejoExcepciones::pacienteYaExistente() { throw std::runtime_error("Paciente ya existente"); }
void ManejoExcepciones::aperutraArchivos() { throw std::runtime_error("No se pudo abrir el archivo correctamente."); }
void ManejoExcepciones::noRestanElementos() { throw std::out_of_range("No hay más elementos"); }



