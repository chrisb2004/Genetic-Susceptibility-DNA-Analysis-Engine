//
// Created by Joeda on 10/18/2025.
//

#ifndef PROYECTO_2_TEST_INTERFAZUSUARIO_H
#define PROYECTO_2_TEST_INTERFAZUSUARIO_H

#include "iostream"

using namespace std;

class InterfazUsuario {
public:
    int menu();
    void ventanaCargarPacientes(AplicacionADN*);
    void ventanaCargaEnfermedades(AplicacionADN*);
    void ventanaParaEncabezadoAnalisis1();
    void ventanaParaEncabezadoAnalisis2();
    void ventanaParaEncabezadoAnalisis3();
};


#endif //PROYECTO_2_TEST_INTERFAZUSUARIO_H