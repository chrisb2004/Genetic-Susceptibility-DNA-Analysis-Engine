//
// Created by Christopher Blanco on 14/10/25.
//

#ifndef PROYECTO_2_TEST_NODO_H
#define PROYECTO_2_TEST_NODO_H

#include <sstream>
#include "../dominio/pacientes/Paciente.h"

template <typename Tipo>
class Nodo {
private:
    Tipo *datos;
    Nodo *siguienteNodo;
    Nodo *nodoAnterior;
public:
    explicit Nodo(Tipo *datos = nullptr, Nodo *siguienteNodo = nullptr, Nodo *nodoAnterior = nullptr)
          : datos(datos), siguienteNodo(siguienteNodo), nodoAnterior(nodoAnterior) {}
    ~Nodo() {
        delete datos;
    }

    [[nodiscard]] Tipo* getDatos() const { return datos; }

    void setSiguienteNodo(Nodo *newSiguienteNodo) { siguienteNodo = newSiguienteNodo; }
    [[nodiscard]] Nodo* getSiguienteNodo() const { return siguienteNodo; }

    void setNodoAnterior(Nodo *newNodoAnterior) { nodoAnterior = newNodoAnterior; }
    [[nodiscard]] Nodo* getNodoAnterior() const { return nodoAnterior; }

    [[nodiscard]] std::string imprimirDatos() const {
        std::stringstream s;

        if (datos != nullptr) {
            s << *datos << "\n";
        } else {
            s << "N/A\n";
        }

        return s.str();
    }

    long long getPacienteId();
};

template<>
inline long long Nodo<Paciente>::getPacienteId() { return datos->getId(); }

#endif //PROYECTO_2_TEST_NODO_H