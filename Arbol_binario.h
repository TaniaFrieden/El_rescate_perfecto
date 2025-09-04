

#ifndef EL_RESCATE_PERFECTO_ARBOL_BINARIO_H
#define EL_RESCATE_PERFECTO_ARBOL_BINARIO_H
#include "Animal.h"
#include "Nodo_binario.h"
#include "Lista_animales.h"

class Arbol_binario {
private:
    Nodo_binario *raiz;

public:
    //precondiciones:  -
    //postcondiciones: crea un arbol b vacio
    Arbol_binario();

    //precondiciones:  -
    //postcondiciones: inserta un animal en el arbol
    void insertar(Animal* dato);

    //precondiciones:  -
    //postcondiciones: inserta ordenadamente los animales en una lista
    void insertar_en_orden(Lista_animales* lista, Nodo_binario* nodo );

    //precondiciones:  -
    //postcondiciones: devuelve la raiz del arbol
    Nodo_binario* obtener_raiz();

    //precondiciones:  -
    //postcondiciones: borra los nodos del arbol
    ~Arbol_binario();
private:
    //precondiciones:  -
    //postcondiciones: devuelve el nodo insertado
    Nodo_binario* insertar(Nodo_binario* nodo, Animal* dato);

    //precondiciones:  -
    //postcondiciones: borra los nodos del arbol
    void borrar_nodos(Nodo_binario *nodo);

};


#endif //EL_RESCATE_PERFECTO_ARBOL_BINARIO_H
