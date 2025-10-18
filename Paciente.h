//
// Created by Christopher Blanco on 14/10/25.
//

#ifndef PROYECTO_2_TEST_PACIENTE_H
#define PROYECTO_2_TEST_PACIENTE_H

#include <ostream>
#include <sstream>
using namespace std;

class Paciente {
private:
    string nombre;
    int id;
    string pacienteADN;
public:
    explicit Paciente(const string& nombre = "", int id = 0, const string& ADN = "");
    ~Paciente();

    void setNombre(const string& newNombre);
    [[nodiscard]] string getNombre() const;

    void setId(int newId);
    [[nodiscard]] int getId() const;

    void setPacienteADN(const string& newPacienteADN);
    [[nodiscard]] string getPacienteADN() const;

    [[nodiscard]] string toString() const;

    friend std::ostream & operator<<(std::ostream &os, const Paciente &obj) {
        return os
               << obj.nombre << ";"
               << obj.id << ";"
               << obj.pacienteADN << endl;
    }
};

#endif //PROYECTO_2_TEST_PACIENTE_H