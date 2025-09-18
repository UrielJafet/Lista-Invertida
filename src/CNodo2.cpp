#include "CNodo2.h"

// Constructor: inicializa categoría y punteros
CNodo2::CNodo2(std::string atributo) : AtributoInv(atributo), pSig(nullptr), pAnt(nullptr) {}

void CNodo2::insertarAdelante(CNodo2* nuevo)
{
    if (!nuevo) return;

    nuevo->pSig = this->pSig;
    nuevo->pAnt = this;

    if (this->pSig != nullptr)
        this->pSig->pAnt = nuevo;

    this->pSig = nuevo;
}

bool CNodo2::eliminarSiguiente()
{
    if (!pSig)
        return false;

    CNodo2* borrar = pSig;
    pSig = borrar->pSig;

    if (borrar->pSig)
        borrar->pSig->pAnt = this;

    delete borrar;
    return true;
}
