cmake_minimum_required(VERSION 4.0)
project(Proyecto_2_test)

set(CMAKE_CXX_STANDARD 20)

add_executable(Proyecto_2_test src/main.cpp
        src/dominio/pacientes/Paciente.cpp
        src/dominio/pacientes/Paciente.h
        src/listas/Lista.h
        src/archivos/ArchivosTXT.cpp
        src/archivos/ArchivosTXT.h
        src/dominio/enfermedades/Enfermedad.cpp
        src/dominio/enfermedades/Enfermedad.h
        src/manejo_excepciones/ManejoExcepciones.cpp
        src/manejo_excepciones/ManejoExcepciones.h
        src/UI/Menu.cpp
        src/UI/Menu.h
        src/dominio/pacientes/AdministradorPacientes.h
        src/dominio/enfermedades/AdministradorEnfermedades.h
        src/AplicacionADN.cpp
        src/AplicacionADN.h
        src/listas/Iterador.h
        src/archivos/ArchivosTXT.cpp
        src/analisis/IReporte.h
        src/analisis/reporte_1/ReporteAnalisis1.cpp
        src/analisis/reporte_1/ReporteAnalisis1.h
        src/analisis/reporte_2/ReporteAnalisis2.cpp
        src/analisis/reporte_2/ReporteAnalisis2.h
        src/analisis/reporte_3/ReporteAnalisis3.cpp
        src/analisis/reporte_3/ReporteAnalisis3.h
        src/listas/Nodo.h
)
