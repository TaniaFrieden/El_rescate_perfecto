#ifndef EL_RESCATE_PERFECTO_LISTA_ANIMALES_ANIMALES_H
#define EL_RESCATE_PERFECTO_LISTA_ANIMALES_ANIMALES_H

#include "Nodo_animales.h"
#include "Animal.h"
#include <iostream>

using namespace std;


class Lista_animales {
private:
    int cantidad_elementos;

    Nodo_animales *primer_nodo;
    Nodo_animales *ultimo_nodo;
    Nodo_animales *cursor;


private:
    //precondicion: -
    //postcondiciones: mueve el cursor al proximo animal
    void avanzar_cursor();

    //precondiciones: -
    //postcondiciones: da de baja un nodo y reinicia el cursor
    void dar_baja(Nodo_animales *nodo);

public:
    Lista_animales();
    
    //precondiciones:  -
    //postcondiciones: agrega un animal a un nodo y un nodo a la lista
    void dar_alta(Animal *animal);

    //precondiciones:  La lista debe contar con elementos para dar de baja
    //postcondiciones: da la baja del primer elemento y reinicia el cursor
    void dar_baja();

    //precondiciones:  -
    //postcondiciones:  devuelve un booleano dependiendo de si la lista esta vacia o no
    bool lista_vacia();

    //precondiciones:  -
    //postcondiciones: devuelve el nodo al cual esta apuntando el cursor y lo mueve al proximo
    Nodo_animales *obtener_siguiente_nodo();

    //precondiciones:  tiene que haber almenos un elemento en la lista.
    //postcondiciones:  devuelve el siguiente animal.
    Animal *obtener_siguiente_dato();

    //precondiciones:  -
    //postcondiciones: el cursor vuelve a apuntar al primer elemento
    void reiniciar_cursor();

    //precondiciones:  -
    //postcondiciones: devuelve el animal que tenga el nombre igual al pasado por parametro y si
    // no lo encuentra, devuelve un nullptr
    Animal *buscar_por_nombre(string nombre);

    //precondiciones: -
    //postcondiciones: da de baja un animal si encuentra su nombre en la lista, devuelve un booleano en
    // caso de encontrarlo
    bool dar_baja(string nombre);

    //precondiciones: -
    //postcondiciones: devuelve el animal que este en la posicion pasada por parametro
    Animal* obtener_animal(int posicion);

    //precondiciones: -
    //postcondiciones: devuelve la cantidad de elementos de la lista
    int obtener_cantidar_elementos();

    //precondiciones: -
    //postcondiciones: intercambia dos nodos de posicion
    void swap(Nodo_animales *primero, Nodo_animales *segundo);

    //precondiciones: -
    //postcondiciones: devuelve la posicion del nodo pasado por parametro
    int obtener_posicion(Nodo_animales* nodo);

    //precondiciones: -
    //postcondiciones: imprime los nombres de los animales de la lista
    void imprimir();

    //precondiciones: -
    //postcondiciones: devuelve el primer nodo de la lista
    Nodo_animales* obtener_primer_nodo();

    //precondiciones: -
    //postcondiciones: devuelve el ultimo nodo de la lista
    Nodo_animales* obtener_ultimo_nodo();

    //precondiciones:  -
    //postcondiciones: elimina todos los elementos de la lista
    ~Lista_animales();

};


#endif //EL_RESCATE_PERFECTO_LISTA_ANIMALES_ANIMALES_H