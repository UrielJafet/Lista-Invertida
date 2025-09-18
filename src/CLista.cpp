#include "CLista.h"

bool CLista::eliminarInicio()
{
    if (isEmpty()) {
        std::cout << "Lista vacía" << std::endl;
        return false;
    }
    return Inicio.eliminarSiguiente();
}

bool CLista::eliminarFinal()
{
    if (isEmpty()) {
        std::cout << "Lista vacía" << std::endl;
        return false;
    }
    if (Final.pAnt == &Inicio) // lista con un solo nodo
        return false;

    return Final.pAnt->pAnt->eliminarSiguiente();
}

void CLista::imprimir() const
{
    if (isEmpty()) {
        std::cout << "Lista vacía" << std::endl;
        return;
    }

    CNodo* p = Inicio.pSig;
    while (p != &Final) {
        p->alumno.imprimir();
        p = p->pSig;
    }
}
