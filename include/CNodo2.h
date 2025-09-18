#pragma once
#include "CLista.h"
#include <string>

class CNodo2
{
public:
    std::string AtributoInv;//Categoria
    CLista elementos;       //Lista alumnos
    CNodo2* pSig;           //Nodo siguiente
    CNodo2* pAnt;           //Nodo anterior

    CNodo2(std::string atributo);//Constructor
    void insertarAdelante(CNodo2* nuevo);//Inserta nodo adelante
    bool eliminarSiguiente();//Elimina nodo siguiente
};
