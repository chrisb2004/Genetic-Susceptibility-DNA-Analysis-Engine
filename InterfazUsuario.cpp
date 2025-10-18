//
// Created by Joeda on 10/18/2025.
//

#include "InterfazUsuario.h"

int InterfazUsuario::menu() {
	int op;
	system("cls");
	cout << "------ Creacion de una Aplicacion ADN-----" << endl;
	cout << "                                          " << endl;
	cout << "-------------------MENU-------------------" << endl;
	cout << "   1- Cargar Datos de pacientes           " << endl;
	cout << "   2- Cargar Datos de enfermedades        " << endl;
	cout << "   3- Procesar el analisis No.1           " << endl;
	cout << "   4- Procesar el analisis No.2           " << endl;
	cout << "   5- Procesar el analisis No.3           " << endl;
	cout << "   6- Salir                               " << endl;
	cout << "------------------------------------------" << endl;
	cout << "Digite la opcion...";
	cin >> op;
	return op;
}

void InterfazUsuario::ventanaCargarPacientes(AplicacionADN* Co) {
	 //..
}

void InterfazUsuario::ventanaCargaEnfermedades(AplicacionADN* Co) {
	//...
}

void InterfazUsuario::ventanaParaEncabezadoAnalisis1(){
    cout << "----------------------------------------------" << endl;
    cout << "----SISTEMA DE ANALISIS DE DATOS MOLECULAR----" << endl;
    cout << "----------------ANALISIS NO.1-----------------" << endl;
    cout << "-------------LISTADO DE PACIENTES-------------" << endl;
    cout << "-------CON ENFERMEDADES SUSCEPTIBLES DE ------" << endl;
    cout << "-----------------DESARROLLO-------------------" << endl;
    cout << "----------------------------------------------" << endl;
    cout << endl;
}


void InterfazUsuario::ventanaParaEncabezadoAnalisis2(){
   cout << "----------------------------------------------" << endl;
   cout << "----SISTEMA DE ANALISIS DE DATOS MOLECULAR----" << endl;
   cout << "----------------ANALISIS NO.2-----------------" << endl;
   cout << "----------------------------------------------" << endl;
   cout << "---------BASE NITROGENADA POR PACIENTE--------" << endl;
   cout << "----------------------------------------------" << endl;
   cout << endl;
}

void InterfazUsuario::ventanaParaEncabezadoAnalisis3() {
	cout << "----------------------------------------------" << endl;
	cout << "----SISTEMA DE ANALISIS DE DATOS MOLECULAR----" << endl;
	cout << "----------------ANALISIS NO.3-----------------" << endl;
	cout << "----------------------------------------------" << endl;
	cout << "-----CONCORDANCIA ENFERMEDAD POR PACIENTE-----" << endl;
	cout << "----------------------------------------------" << endl;
	cout << endl;
}