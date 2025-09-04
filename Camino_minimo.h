#ifndef EL_RESCATE_PERFECTO_CAMINO_MINIMO_H
#define EL_RESCATE_PERFECTO_CAMINO_MINIMO_H
#include <string>
#include "Lista.h"
#include "Casillero.h"
#include <iostream>

const int INFINITO = 99999999;

class Camino_minimo {
//Atributos
protected:
    int ** matriz_adyacencia;
    Lista<Casillero> * casilleros;
    int cantidad_casilleros;

//Métodos
public:
    //precondiciones:  -
    //postcondiciones: crea un camino minimo con una matriz de adyacencia y una lista de casilleros
    Camino_minimo(Lista<Casillero> * casilleros, int** matriz_adyacencia);

    //post: muestra por pantalla el camino mínimo entre el origen y el destino, detallando su recorrido y peso
    virtual void camino_minimo(int origen, int destino) = 0;

    //post: devuelve el costo del minimo recorrido entre el origen y el destino
    virtual int costo_camino_minimo(int origen, int destino) = 0;

    //precondiciones:  -
    //postcondiciones: destruye el camino minimo
    virtual ~Camino_minimo() = default;
};


#endif //EL_RESCATE_PERFECTO_CAMINO_MINIMO_H
