//
// Created by Joeda on 10/18/2025.
//

#ifndef PROYECTO_2_TEST_INTERFAZUSUARIO_H
#define PROYECTO_2_TEST_INTERFAZUSUARIO_H

#include "AplicacionADN.h"
#include "iostream"

using namespace std;

class Menu {
private:
    AplicacionADN *aplicacion;

public:
    Menu();
    virtual ~Menu();
    static void principal();
    void app() const;
    static void ventanaCargarPacientes(AplicacionADN*);
    static void ventanaCargaEnfermedades(AplicacionADN*);
    void ventanaParaEncabezadoAnalisis1();
    void ventanaParaEncabezadoAnalisis2();
    void ventanaParaEncabezadoAnalisis3();
};


#endif //PROYECTO_2_TEST_INTERFAZUSUARIO_H