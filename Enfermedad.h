//
// Created by Christopher Blanco on 14/10/25.
//

#ifndef PROYECTO_2_TEST_ENFERMEDAD_H
#define PROYECTO_2_TEST_ENFERMEDAD_H

#include <ostream>
#include <sstream>

class Enfermedad {
private:
    std::string nombre;
    std::string enfermedadADN;
public:
    explicit Enfermedad(const std::string& nombre = "", const std::string& enfermedadADN = "");
    ~Enfermedad();

    void setNombre(const std::string& newNombre);
    [[nodiscard]] std::string getNombre() const;

    void setEnfermedadADN(const std::string& newEnfermedadADN);
    [[nodiscard]] std::string getEnfermedadADN() const;

    [[nodiscard]] std::string toString() const;

    friend std::ostream & operator<<(std::ostream &os, const Enfermedad &obj) {
        return os
               << obj.nombre << ';'
               << obj.enfermedadADN << std::endl;
    }
};


#endif //PROYECTO_2_TEST_ENFERMEDAD_H