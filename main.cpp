#include "Lista.h"
#include "Enfermedad.h"
#include "ArchivosTXT.h"
#include <iostream>
using namespace std;

int  main() {
    auto *lista = ArchivosTXT::cargarPacientes();
    auto *enfermedades = ArchivosTXT::cargarEnfermedades();

    cout << *lista;
    cout << *enfermedades;

    delete lista;
    delete enfermedades;
    return 0;
}