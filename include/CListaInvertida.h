#pragma once
#include "CNodo2.h"
#include "CAlumno.h"
#include <string>
#include <iostream>

class CListaInvertida
{
private:
    CNodo2 Inicio;// Nodo centinela inicio
    CNodo2 Final;// Nodo centinela final

public:
    CListaInvertida();
    ~CListaInvertida();

    void insertarLocalidad(CAlumno al);// Insertar alumno en su categoría
    void eliminarLocalidad(const std::string& categoria);// Eliminar categoría completa
    void imprimir() const;// Imprimir todas las categorías
    void imprimirCategoria(const std::string& categoria) const;// Imprimir categoría específica
};
