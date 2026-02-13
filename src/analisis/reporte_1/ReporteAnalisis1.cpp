//
// Created by Joeda on 10/18/2025.
//

#include "ReporteAnalisis1.h"

void ReporteAnalisis1::analisis(Paciente *p1, AdministradorEnfermedades<Enfermedad> *ae) {
    Nodo<Enfermedad> *nodoEn = ae->get_enf()->getPrimero();
    bool enEncontradas = false;

    cout << p1->getNombre() << ":" << endl;

    while (nodoEn != nullptr) {
        Enfermedad* enfer = nodoEn->getDatos();
        if (enfer != nullptr) {
            if (p1->getPacienteADN().find(enfer->getEnfermedadADN()) != string::npos) {
                if (!enEncontradas) {
                    enEncontradas = true;
                }
                cout << " * " << enfer->getNombre() << endl;

            }
        }

        nodoEn = nodoEn->getSiguienteNodo();
    }

    if (!enEncontradas) {
        cout << "  * No se encontro ninguna enfermedad conocida." << endl;
    }
    cout << endl;

}