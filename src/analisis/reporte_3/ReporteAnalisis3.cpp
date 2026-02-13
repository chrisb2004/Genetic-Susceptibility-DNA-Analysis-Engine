//
// Created by Joeda on 10/18/2025.
//

#include "ReporteAnalisis3.h"

void ReporteAnalisis3::analisis(Paciente *p1, AdministradorEnfermedades<Enfermedad> *ae) {
    string riesgo;
    Nodo<Enfermedad>* nodoEn = ae->get_enf()->getPrimero();
    bool enEncontrada = false;

    cout << p1->getNombre() << ":" << endl;

    while (nodoEn != nullptr) {
        Enfermedad* enf = nodoEn->getDatos();

        if (enf != nullptr) {
            int nivel = 0;
            string adnPaciente = p1->getPacienteADN();
            string adnEnfermedad = enf->getEnfermedadADN();

            size_t pos = adnPaciente.find(adnEnfermedad);
            while (pos != string::npos) {
                nivel++;
                pos = adnPaciente.find(adnEnfermedad, pos + 1);
            }

            switch (nivel) {
                case 0:
                    riesgo = "Sin riesgo";
                    break;
                case 1:
                    riesgo = "BAJA";
                    break;
                case 2:
                    riesgo = "MEDIA";
                    break;
                default:
                    riesgo = "ALTA";
                    break;
            }

            if (nivel > 0) {
                enEncontrada = true;
                cout << " * " << enf->getNombre() << " " << riesgo << endl;
            }
        }
        nodoEn = nodoEn->getSiguienteNodo();
    }

    if (!enEncontrada){

        cout << "  * No se encontro ninguna enfermedad conocida." << endl;
    }
    cout << endl;
}

