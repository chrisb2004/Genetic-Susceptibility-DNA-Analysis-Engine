//
// Created by Joeda on 10/18/2025.
//

#include "ReporteAnalisis1.h"

void ReporteAnalisis1::analisis(Paciente *p1, AdministradorEnfermedades<Enfermedad> *ae) {
    Nodo<Enfermedad> *nodoe = ae->get_enf()->getPrimero();

    cout << p1->getNombre() << ":" << endl;

    bool EnEncontradas = false;

    while (nodoe != nullptr) {
        Enfermedad* enfer = nodoe->getDatos();
        if (enfer != nullptr) {
            if (p1->getPacienteADN().find(enfer->getEnfermedadADN()) != string::npos) {
                if (!EnEncontradas) {
                    EnEncontradas = true;
                }
                cout << " * " << enfer->getNombre() << endl;

            }
        }

        nodoe = nodoe->getSiguienteNodo();
    }

    if (!EnEncontradas) {
        cout << "  * No se encontro ninguna enfermedad conocida." << endl;
    }
    cout << endl;

}