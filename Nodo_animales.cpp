#include "Nodo_animales.h"


Nodo_animales::Nodo_animales(Animal *animal) {
    this->animal = animal;
    this->nodo_siguiente = nullptr;
    this->nodo_anterior = nullptr;
}
void Nodo_animales::cambiar_siguiente(Nodo_animales *puntero_siguiente) {
    this->nodo_siguiente = puntero_siguiente;
}


void Nodo_animales::cambiar_anterior(Nodo_animales *puntero_anterior) {
    this->nodo_anterior = puntero_anterior;
}


Animal *Nodo_animales::obtener_dato() {
    return this->animal;
}

Nodo_animales *Nodo_animales::obtener_siguiente_nodo() {
    return this->nodo_siguiente;
}


Nodo_animales *Nodo_animales::obtener_anterior_nodo() {
    return this->nodo_anterior;
}

bool Nodo_animales::operator != (Nodo_animales& op2){
    return this->animal != op2.animal;
}

void Nodo_animales::cambiar_animal(Animal *animal_a_agregar){
    this->animal = animal_a_agregar;
}




