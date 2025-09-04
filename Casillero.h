//
// Created by rodrigo on 15/11/22.
//

#ifndef EL_RESCATE_PERFECTO_CASILLERO_H
#define EL_RESCATE_PERFECTO_CASILLERO_H


#include <string>
#include "Animal.h"

using namespace std;

class Casillero {
/*ATRIBUTOS*/
private:
    string coordenada;
    Animal* animal;
    int costo;

/*MÉTODOS*/
public:
    //pre:  -
    //post: crea un casillero con una coordenada y un animal
    Casillero(string coordenada,int costo);

    //post: obtiene la coordenada del casillero
    string obtener_coordenada();

    //post: obtiene el animal que guarda el casillero, si no tiene uno devuelve nullptr
    Animal* obtener_animal();

    //post: obtiene el costo asignado al casillero
    int obtener_costo();

    //post: le asigna un animal al casillero
    void agregar_animal(Animal* animal_a_agregar);

    //post: elimina el animal del casillero
    ~Casillero();
};

#endif //EL_RESCATE_PERFECTO_CASILLERO_H
