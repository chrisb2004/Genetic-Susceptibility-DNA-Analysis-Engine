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
    long long id;
    string nombre;
    string telefono;
    string correo;
    string pacienteADN;

public:
    explicit Paciente(long long id = 0, const string& nombre = "", const string& telefono = "", const string& correo ="", const string& ADN = "");
    ~Paciente();

    void setNombre(const string& newNombre);
    string getNombre() const;

    void setId(long long newId);
    long long getId() const;

    void setPacienteADN(const string& newPacienteADN);
    string getPacienteADN() const;

    const string & get_telefono() const;
    void set_telefono(const string &telefono);

    const string & get_correo() const;
    void set_correo(const string &correo);

    string toString() const;

    friend std::ostream & operator<<(std::ostream &os, const Paciente &obj) {
        return os
                << obj.id << ","
                << obj.nombre << ","
                << obj.telefono << ","
                << obj.correo << ","
                << obj.pacienteADN << endl;
    }
};

#endif //PROYECTO_2_TEST_PACIENTE_H