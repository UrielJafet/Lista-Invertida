#pragma once
#include "CNodo.h"
#include "CAlumno.h"
#include <iostream>

class CLista
{
private:
    CNodo Inicio; // nodo centinela
    CNodo Final;  // nodo centinela

public:
// Constructor: enlaza los nodos centinela
    CLista() : Inicio(CAlumno()), Final(CAlumno()) {
        Inicio.pSig = &Final;
        Final.pAnt = &Inicio;
    }
//Destructor: elimina todos los nodos
    ~CLista() {
        while (!isEmpty())
            eliminarInicio();
    }

    void insertarFinal(CAlumno al) { Final.pAnt->insertarAdelante(al); }//Inserta al final de la lista
    bool eliminarInicio();//Elimina 1er nodo
    bool eliminarFinal();//Elimina ultimo nodo
    void imprimir() const;//Imprime Alumnos
    bool isEmpty() const { return Inicio.pSig == &Final; }//Lista vacia?
};
