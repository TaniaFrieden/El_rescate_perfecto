#include "Camino_minimo.h"

Camino_minimo::Camino_minimo(Lista<Casillero> *casilleros, int **matriz_adyacencia) {
    this -> casilleros = casilleros;
    this -> matriz_adyacencia = matriz_adyacencia;
    cantidad_casilleros = casilleros->obtener_cantidad_de_elementos();
}