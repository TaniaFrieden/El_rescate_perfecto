#include "Nodo_binario.h"


Nodo_binario::Nodo_binario(Animal* dato) {
    this->dato = dato;
    this->nodo_izquierdo = nullptr;
    this->nodo_derecho = nullptr;
}


Animal* Nodo_binario::obtener_dato() {
    return this->dato;
}


Nodo_binario* Nodo_binario::obtener_izquierdo() {
    return this->nodo_izquierdo;
}


Nodo_binario* Nodo_binario::obtener_derecho() {
    return this->nodo_derecho;
}




void Nodo_binario::asignar_izquierdo(Nodo_binario *nodo) {
    this->nodo_izquierdo = nodo;
}




void Nodo_binario::asignar_derecho(Nodo_binario *nodo) {
    this->nodo_derecho = nodo;
}
