//
// Created by Joeda on 10/18/2025.
//

#include "ReporteAnalisis2.h"

void ReporteAnalisis2::analisis(Paciente *p1, AdministradorEnfermedades<Enfermedad> *ae) {
    int contA = 0, contT = 0, contC = 0, contG = 0;
    string basesADN = p1->getPacienteADN();

    for (char c : basesADN) {
        switch (c) {
            case 'A': contA++; break;
            case 'T': contT++; break;
            case 'C': contC++; break;
            case 'G': contG++; break;
            default: break;
        }
    }

    int cant = contA + contT + contC + contG;
    cout << " * " << p1->getNombre() << ":"
    << "  A: " << (contA * 100.0 / cant) << "%,"
    << "  T: " << (contT * 100.0 / cant) << "%,"
    << "  C: " << (contC * 100.0 / cant) << "%,"
    << "  G: " << (contG * 100.0 / cant) << "%," << endl;
    cout << endl;

}
