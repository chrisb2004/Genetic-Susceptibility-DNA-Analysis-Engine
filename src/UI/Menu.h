//
// Created by Joeda on 10/18/2025.
//

#ifndef PROYECTO_2_TEST_INTERFAZUSUARIO_H
#define PROYECTO_2_TEST_INTERFAZUSUARIO_H

#include "iostream"

using namespace std;

class Menu final {
public:
    Menu();
    virtual ~Menu();
    static void principal();
    static void ventanaCargarPacientes(int reg);
    static void ventanaCargaEnfermedades(int reg);
    void ventanaParaEncabezadoAnalisis1();
    void ventanaParaEncabezadoAnalisis2();
    void ventanaParaEncabezadoAnalisis3();
};


#endif //PROYECTO_2_TEST_INTERFAZUSUARIO_H