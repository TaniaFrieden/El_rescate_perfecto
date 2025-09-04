#include "Casillero.h"

Animal *Casillero::obtener_animal() {
    return this->animal;
}

string Casillero::obtener_coordenada() {
    return this->coordenada;
}

int Casillero::obtener_costo() {
    return this->costo;
}

Casillero::Casillero(std::string coordenada, int costo) {
    this->coordenada = coordenada;
    this->costo = costo;
    this->animal = nullptr;
}
void Casillero::agregar_animal(Animal* animal_a_agregar){
    this->animal = animal_a_agregar;
}

Casillero::~Casillero() {
    delete this->animal;
}

