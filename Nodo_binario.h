#ifndef EL_RESCATE_PERFECTO_NODO_BINARIO_H
#define EL_RESCATE_PERFECTO_NODO_BINARIO_H


#include "Animal.h"

class Nodo_binario {

private:
    Animal* dato;
    Nodo_binario *nodo_izquierdo;
    Nodo_binario *nodo_derecho;


public:
    Nodo_binario(Animal* dato);
    Animal* obtener_dato();

    Nodo_binario *obtener_izquierdo();
    Nodo_binario *obtener_derecho();

    void asignar_izquierdo(Nodo_binario* nodo_izquierdo);


    void asignar_derecho(Nodo_binario* nodo_derecho);



    ~Nodo_binario() = default;
};


#endif //EL_RESCATE_PERFECTO_NODO_BINARIO_H
