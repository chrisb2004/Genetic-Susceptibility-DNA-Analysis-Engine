cmake_minimum_required(VERSION 4.0)
project(Proyecto_2_test)

set(CMAKE_CXX_STANDARD 20)

add_executable(Proyecto_2_test main.cpp
        Paciente.cpp
        Paciente.h
        Nodo.h
        Lista.h
        ArchivosTXT.cpp
        ArchivosTXT.h
        Enfermedad.cpp
        Enfermedad.h
        ManejoExcepciones.cpp
        ManejoExcepciones.h
        Menu.cpp
        Menu.h
        AdministradorPacientes.h
        AdministradorEnfermedades.h
        AplicacionADN.cpp
        AplicacionADN.h
        Iterador.h
        ArchivosTXT.cpp
        IReporte.cpp
        IReporte.h
        ReporteAnalisis1.cpp
        ReporteAnalisis1.h
        ReporteAnalisis2.cpp
        ReporteAnalisis2.h
        ReporteAnalisis3.cpp
        ReporteAnalisis3.h
)
