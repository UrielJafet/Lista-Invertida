#pragma once
#include <string>
#include <iostream>

class CAlumno
{
private:
    std::string nombre;
    int registro;
    int edad;
    std::string carrera;
    int semestre;
    std::string localidad;

public:
    // Constructor
    CAlumno() : nombre(""), registro(0), edad(0), carrera(""), semestre(0), localidad("") {}

    // Getters y setters
    std::string getNombre() const { return nombre; }
    void setNombre(const std::string& n) { nombre = n; }

    int getRegistro() const { return registro; }
    void setRegistro(int r) { registro = r; }

    int getEdad() const { return edad; }
    void setEdad(int e) { edad = e; }

    std::string getCarrera() const { return carrera; }
    void setCarrera(const std::string& c) { carrera = c; }

    int getSemestre() const { return semestre; }
    void setSemestre(int s) { semestre = s; }

    std::string getLocalidad() const { return localidad; }
    void setLocalidad(const std::string& l) { localidad = l; }

    // Imprimir datos del alumno
    void imprimir() const {
        std::cout << "Nombre: " << nombre
                  << ", Carrera: " << carrera
                  << ", Localidad: " << localidad
                  << std::endl;
    }
};
