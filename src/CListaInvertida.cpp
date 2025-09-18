#include "CListaInvertida.h"

// Constructor: enlaza los nodos centinela
CListaInvertida::CListaInvertida() : Inicio("Inicio"), Final("Final")
{
    Inicio.pSig = &Final;
    Final.pAnt = &Inicio;
}

// Destructor: elimina todos los nodos
CListaInvertida::~CListaInvertida()
{
    CNodo2* actual = Inicio.pSig;
    while (actual != &Final) {
        CNodo2* borrar = actual;
        actual = actual->pSig;
        delete borrar;
    }
}

void CListaInvertida::insertarLocalidad(CAlumno al)
{
    std::string loc = al.getLocalidad();
    CNodo2* actual = Inicio.pSig;

    // Buscar si ya existe la categoría
    while (actual != &Final && actual->AtributoInv != loc)
        actual = actual->pSig;

    if (actual != &Final) {
        // Ya existe, insertar alumno    
        actual->elementos.insertarFinal(al);
    } else {
        // Crear nueva categoría
        CNodo2* nuevo = new CNodo2(loc);
        nuevo->elementos.insertarFinal(al);
        Inicio.insertarAdelante(nuevo);
    }
}
// Elimina toda la categoría
void CListaInvertida::eliminarLocalidad(const std::string& categoria)
{
    CNodo2* actual = Inicio.pSig;
    while (actual != &Final) {
        if (actual->AtributoInv == categoria) {
            actual->pAnt->eliminarSiguiente();
            return;
        }
        actual = actual->pSig;
    }
    std::cout << "Categoria no encontrada" << std::endl;
}
// Imprime todas las categorías y sus alumnos
void CListaInvertida::imprimir() const
{
    CNodo2* actual = Inicio.pSig;
    while (actual != &Final) {
        std::cout << "Categoria: " << actual->AtributoInv << std::endl;
        actual->elementos.imprimir();
        actual = actual->pSig;
    }
}
// Imprime solo una categoría específica
void CListaInvertida::imprimirCategoria(const std::string& categoria) const
{
    CNodo2* actual = Inicio.pSig;
    while (actual != &Final) {
        if (actual->AtributoInv == categoria) {
            std::cout << "Categoria: " << actual->AtributoInv << std::endl;
            actual->elementos.imprimir();
            return;
        }
        actual = actual->pSig;
    }
    std::cout << "Categoria no encontrada" << std::endl;
}