#pragma once
#include "CAlumno.h"

class CNodo
{
public:
    CAlumno alumno;//Alumno lmacenado
    CNodo* pSig;   //Puntero al siguiente nodo
    CNodo* pAnt;   //Puntero al nodo anterior

    CNodo(CAlumno al);            //Constructor con alumno
    void insertarAdelante(CAlumno al);//Inserta alumno
    bool eliminarSiguiente();//Elimina nodo siguiente
};
