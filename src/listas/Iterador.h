//
// Created by Christopher Blanco on 18/10/25.
//

#ifndef PROYECTO_2_TEST_ITERADOR_H
#define PROYECTO_2_TEST_ITERADOR_H

#include "../manejo_excepciones/ManejoExcepciones.h"
#include "Nodo.h"

template <typename Tipo>
class Iterador {
private:
    Nodo<Tipo> *actual;
public:
    explicit Iterador(Nodo<Tipo> *nodoInicial) : actual(nodoInicial) {}

    [[nodiscard]] bool tieneSiguiente() const { return actual != nullptr; }

    Tipo* siguiente() {
        if (!tieneSiguiente()) {
            ManejoExcepciones::noRestanElementos();
        }
        Tipo *valor = actual->getDatos();
        actual = actual->getSiguienteNodo();
        return valor;
    }
};

#endif //PROYECTO_2_TEST_ITERADOR_H