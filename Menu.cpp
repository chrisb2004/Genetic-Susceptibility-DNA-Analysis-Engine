//
// Created by Joeda on 10/18/2025.
//

#include "Menu.h"

Menu::Menu() {
	aplicacion = new AplicacionADN();
}

Menu::~Menu() {
	delete aplicacion;
}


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
	cout << "           *Digite la opcion...";

}

void Menu::app() const {
	int opcion;

	do {
		principal();
		try {
			string input;
			getline(cin, input);
			opcion = stoi(input);
		} catch (const exception&) {
			cout << "Opcion incorrecta. Por favor vuelva a intentar." << endl;
			continue;
		}

		switch(opcion) {
			case 1: ventanaCargarPacientes(aplicacion);
				break;

			case 2: ventanaCargaEnfermedades(aplicacion);
				break;

			case 3: aplicacion->mostrarPacientes();
				break;

			case 4: aplicacion->mostrarEnfermedades();
				break;

			case 5: cout << "test3" <<endl;
				break;
			case 6: cout << "test4" <<endl;
				break;
			case 7: cout << "test5" <<endl;
				break;
			case 8:
				cout << "Cerrando sistema..." << endl;
				break;

			default:
				cout << "Opcion no existe. Intente nuevamente." << endl;
				break;
		}

	} while (opcion != 6);
}

void Menu::ventanaCargarPacientes(AplicacionADN* Co) {
	int registros = 0;
	try {
		registros = Co->cargarPacientes();
	} catch (const exception& e) {
		cout << "Error al cargar los pacientes: " << e.what() << endl;
	}
	cout << "-----------------------------------------------------" << endl;
	cout << "------ SISTEMA DE ANALISIS DE DATOS MOLECULARES -----" << endl;
	cout << "                                                     " << endl;
	cout << "        DETALLE DE CARGA DE DATOS DE PACIENTES       " << endl;
	cout << "                                                     " << endl;
	cout << "        Archivo: pacientes.txt                       " << endl;
	cout << "        Registros encontrados: " << registros << endl;
	cout << "                                                     " << endl;
	cout << "                                                     " << endl;
	cout << "-----------------------------------------------------" << endl;
	cout << endl;

}

void Menu::ventanaCargaEnfermedades(AplicacionADN* Co) {
	int registros = 0;
	try {
		registros = Co->cargarEnfermedades();
	} catch (const exception& e) {
		cout << "Error al cargar las enfermedades: " << e.what() << endl;
	}
	cout << "-----------------------------------------------------" << endl;
	cout << "------ SISTEMA DE ANALISIS DE DATOS MOLECULARES -----" << endl;
	cout << "                                                     " << endl;
	cout << "        DETALLE DE CARGA DE ENFERMEDADES             " << endl;
	cout << "                                                     " << endl;
	cout << "        Archivo: enfermedades.txt                    " << endl;
	cout << "        Registros encontrados: " << registros << endl;
	cout << "                                                     " << endl;
	cout << "                                                     " << endl;
	cout << "-----------------------------------------------------" << endl;
	cout << endl;
}

void Menu::ventanaParaEncabezadoAnalisis1(){
    cout << "----------------------------------------------" << endl;
    cout << "----SISTEMA DE ANALISIS DE DATOS MOLECULAR----" << endl;
    cout << "----------------ANALISIS NO.1-----------------" << endl;
    cout << "-------------LISTADO DE PACIENTES-------------" << endl;
    cout << "-------CON ENFERMEDADES SUSCEPTIBLES DE ------" << endl;
    cout << "-----------------DESARROLLO-------------------" << endl;
    cout << "----------------------------------------------" << endl;
    cout << endl;
}


void Menu::ventanaParaEncabezadoAnalisis2(){
   cout << "----------------------------------------------" << endl;
   cout << "----SISTEMA DE ANALISIS DE DATOS MOLECULAR----" << endl;
   cout << "----------------ANALISIS NO.2-----------------" << endl;
   cout << "----------------------------------------------" << endl;
   cout << "---------BASE NITROGENADA POR PACIENTE--------" << endl;
   cout << "----------------------------------------------" << endl;
   cout << endl;
}

void Menu::ventanaParaEncabezadoAnalisis3() {
	cout << "----------------------------------------------" << endl;
	cout << "----SISTEMA DE ANALISIS DE DATOS MOLECULAR----" << endl;
	cout << "----------------ANALISIS NO.3-----------------" << endl;
	cout << "----------------------------------------------" << endl;
	cout << "-----CONCORDANCIA ENFERMEDAD POR PACIENTE-----" << endl;
	cout << "----------------------------------------------" << endl;
	cout << endl;
}