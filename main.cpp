#include <iostream>
#include "CListaInvertida.h"

int main()
{
    // Crear la lista invertida
    CListaInvertida lista;

    // Crear algunos alumnos
    CAlumno a1;
    a1.setNombre("Juan Perez");
    a1.setLocalidad("CDMX");
    a1.setCarrera("Ing. Sistemas");
    a1.setSemestre(3);

    CAlumno a2;
    a2.setNombre("Maria Lopez");
    a2.setLocalidad("Guadalajara");
    a2.setCarrera("Ing. Civil");
    a2.setSemestre(2);

    CAlumno a3;
    a3.setNombre("Luis Torres");
    a3.setLocalidad("CDMX");
    a3.setCarrera("Medicina");
    a3.setSemestre(5);

    // Insertar alumnos en la lista invertida
    lista.insertarLocalidad(a1);
    lista.insertarLocalidad(a2);
    lista.insertarLocalidad(a3);

    // Imprimir toda la lista
    std::cout << "=== Lista completa ===" << std::endl;
    lista.imprimir();

    // Imprimir solo alumnos de CDMX
    std::cout << "\n=== Alumnos de CDMX ===" << std::endl;
    lista.imprimirCategoria("CDMX");

    // Eliminar categoría Guadalajara
    std::cout << "\nEliminando categoria Guadalajara..." << std::endl;
    lista.eliminarLocalidad("Guadalajara");

    // Imprimir lista después de eliminación
    std::cout << "\n=== Lista despues de eliminar Guadalajara ===" << std::endl;
    lista.imprimir();
    
    return 0;
}