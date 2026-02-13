//
// Created by Christopher Blanco on 14/10/25.
//

#ifndef PROYECTO_2_TEST_LISTA_H
#define PROYECTO_2_TEST_LISTA_H

#include "Nodo.h"
#include "../manejo_excepciones/ManejoExcepciones.h"
#include "Iterador.h"

template<typename Tipo>
class Lista {
private:
    Nodo<Tipo> *primero;
    Nodo<Tipo> *ultimo;
public:
    Lista() : primero(nullptr), ultimo(nullptr) {}
    ~Lista() {
        Nodo<Tipo>* temp = primero;

        while (temp!= nullptr) {
            Nodo<Tipo>* aux = temp->getSiguienteNodo();

            delete temp;
            temp = aux;
        }
    }

    void setPrimero(Nodo<Tipo> *newPrimero) { primero = newPrimero; }
    [[nodiscard]] Nodo<Tipo>* getPrimero() const { return primero; }

    void setUltimo(Nodo<Tipo> *newUltimo) { ultimo = newUltimo; }
    [[nodiscard]] Nodo<Tipo>* getUltimo() const { return ultimo; }

    void insertarObjeto(Tipo *obj) {
        auto *aux = new Nodo<Tipo>(obj);

        if (primero == nullptr) {
            primero = aux;
            ultimo = aux;
            return;
        }
        ultimo->setSiguienteNodo(aux);
        aux->setNodoAnterior(ultimo);
        ultimo = aux;
    }

    [[nodiscard]] Iterador<Tipo> crearIterador() const { return Iterador<Tipo>(primero); }

    void insertarPaciente(Paciente *obj);

    friend ostream & operator<<(ostream& os, Lista& obj) {
        Nodo<Tipo>* aux = obj.getPrimero();

        if (aux == nullptr) {
            return os << "Lista vacia.";
        }

        while (aux != nullptr) {
            os << *aux->getDatos();
            os << "-->" << endl;
            aux = aux->getSiguienteNodo();
        }
        os << "NULL" << endl;

        return os;
    }
};

template<>
inline void Lista<Paciente>::insertarPaciente(Paciente *obj) {
    /* Duplicate check: traverse with raw pointer to avoid iterator side effects */
    for (Nodo<Paciente>* n = primero; n != nullptr; n = n->getSiguienteNodo()) {
        Paciente* existente = n->getDatos();
        if (existente && existente->getId() == obj->getId()) {
            ManejoExcepciones::pacienteYaExistente();
        }
    }
    auto* nuevo = new Nodo<Paciente>(obj);
    if (primero == nullptr) {
        primero = nuevo;
        ultimo = nuevo;
        return;
    }
    ultimo->setSiguienteNodo(nuevo);
    nuevo->setNodoAnterior(ultimo);
    ultimo = nuevo;
}

#endif //PROYECTO_2_TEST_LISTA_H