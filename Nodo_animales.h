#ifndef EL_RESCATE_PERFECTO_NODO_ANIMALES_H
#define EL_RESCATE_PERFECTO_NODO_ANIMALES_H

#include <iostream>
#include "Animal.h"

using namespace std;


class Nodo_animales {

private:
    Animal *animal;
    Nodo_animales *nodo_siguiente;
    Nodo_animales *nodo_anterior;

public:
    //precondiciones:  -
    //postcondiciones: crea un nodo con un animal y los punteros que apuntan al siguiente y
    // al anterior estan inicializados en nullptr
    explicit Nodo_animales(Animal *animal);

    //precondiciones:  -
    //postcondiciones: cambia el nodo siguiente por otro nodo
    void cambiar_siguiente(Nodo_animales *puntero_siguiente);

    //precondiciones:  -
    //postcondiciones: cambia el nodo siguiente por otro nodo
    void cambiar_anterior(Nodo_animales *puntero_anterior);


    //precondiciones:  -
    //postcondiciones: accede al animal en el interior del nodo
    Animal *obtener_dato();

    //precondiciones:  -
    //postcondiciones: obtiene el puntero siguiente declarado en el nodo
    Nodo_animales *obtener_siguiente_nodo();


    //precondiciones:  -
    //postcondiciones: obtiene el puntero anterior declarado en el nodo
    Nodo_animales *obtener_anterior_nodo();

    //precondiciones:  -
    //postcondiciones: cambia el animal del nodo por otro animal
    void cambiar_animal(Animal *animal_a_agregar);


    //precondiciones:  -
    //postcondiciones: compara si el nodo es distinto al nodo pasado por parametro
    bool operator != (Nodo_animales& op2);

    //precondiciones:  -
    //postcondiciones: destruye el animal en el interior del nodo
    ~Nodo_animales() = default;


};

#endif //EL_RESCATE_PERFECTO_NODO_ANIMALES_H