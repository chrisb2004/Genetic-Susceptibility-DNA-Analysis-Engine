//
// Created by Joeda on 10/18/2025.
//

#include "Menu.h"

Menu::Menu() = default;

Menu::~Menu() = default;


void Menu::principal() {
	cout << "-----------------------------------------------------" << endl;
	cout << "------ SISTEMA DE ANALISIS DE DATOS MOLECULARES -----" << endl;
	cout << "                                                     " << endl;
	cout << "           1- Cargar Datos De Pacientes              " << endl;
	cout << "           2- Cargar Datos De Enfermedades           " << endl;
	cout << "           3- Mostrar Todos Los Pacientes            " << endl;
	cout << "           4- Mostrar Todas Las Enfermedades         " << endl;
	cout << "           5- Procesar el analisis No.1              " << endl;
	cout << "           6- Procesar el analisis No.2              " << endl;
	cout << "           7- Procesar el analisis No.3              " << endl;
	cout << "           8- Salir                                  " << endl;
	cout << "                                                     " << endl;
	cout << "-----------------------------------------------------" << endl;
	cout << "           *Digite la opcion: ";

}

void Menu::ventanaCargarPacientes(int reg) {
	cout << "-----------------------------------------------------" << endl;
	cout << "------ SISTEMA DE ANALISIS DE DATOS MOLECULARES -----" << endl;
	cout << "                                                     " << endl;
	cout << "        DETALLE DE CARGA DE DATOS DE PACIENTES       " << endl;
	cout << "                                                     " << endl;
	cout << "        Archivo: pacientes.txt                       " << endl;
	cout << "        Registros encontrados: " << reg << endl;
	cout << "                                                     " << endl;
	cout << "                                                     " << endl;
	cout << "-----------------------------------------------------" << endl;
	cout << endl;

}

void Menu::ventanaCargaEnfermedades(int reg) {
	cout << "-----------------------------------------------------" << endl;
	cout << "------ SISTEMA DE ANALISIS DE DATOS MOLECULARES -----" << endl;
	cout << "                                                     " << endl;
	cout << "        DETALLE DE CARGA DE ENFERMEDADES             " << endl;
	cout << "                                                     " << endl;
	cout << "        Archivo: enfermedades.txt                    " << endl;
	cout << "        Registros encontrados: " << reg << endl;
	cout << "                                                     " << endl;
	cout << "                                                     " << endl;
	cout << "-----------------------------------------------------" << endl;
	cout << endl;
}

void Menu::ventanaParaEncabezadoAnalisis1(){
	cout << "-----------------------------------------------------" << endl;
	cout << "------ SISTEMA DE ANALISIS DE DATOS MOLECULARES -----" << endl;
	cout << "                                                     " << endl;
	cout << "       Analisis #1                                   " << endl;
	cout << "                                                     " << endl;
	cout << "       Lista de pacientes con                        " << endl;
	cout << "       sus enfermedades suceptibles de desarrollo    " << endl;
	cout << "                                                     " << endl;
	cout << "-----------------------------------------------------" << endl;
	cout << endl;
}


void Menu::ventanaParaEncabezadoAnalisis2(){
	cout << "-----------------------------------------------------" << endl;
	cout << "------ SISTEMA DE ANALISIS DE DATOS MOLECULARES -----" << endl;
	cout << "                                                     " << endl;
	cout << "       Analisis #2                                   " << endl;
	cout << "                                                     " << endl;
	cout << "       BASE NITROGENADA POR PACIENTE                 " << endl;
	cout << "                                                     " << endl;
	cout << "-----------------------------------------------------" << endl;
	cout << endl;
}

void Menu::ventanaParaEncabezadoAnalisis3() {
	cout << "-----------------------------------------------------" << endl;
	cout << "------ SISTEMA DE ANALISIS DE DATOS MOLECULARES -----" << endl;
	cout << "                                                     " << endl;
	cout << "       Analisis #3                                   " << endl;
	cout << "                                                     " << endl;
	cout << "       CONCORDANCIA ENFERMEDAD POR PACIENTE          " << endl;
	cout << "                                                     " << endl;
	cout << "-----------------------------------------------------" << endl;
	cout << endl;
}