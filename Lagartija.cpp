#include "Lagartija.h"
#include "Constantes.h"
#include <iostream>

Lagartija::Lagartija(string nombre, int edad, string tamanio, string personalidad) {
    this->nombre = nombre;
    this->edad = edad;
    this->tamanio = tamanio;
    this->personalidad = personalidad;
    this->higiene = HIGIENE_INICIAL;
    this->hambre = HAMBRE_INICIAL;
    this->estado = ESTADO_EN_RESERVA;
}

string Lagartija::obtener_especie() {
    return LAGARTIJA_STRING;
}

void Lagartija::alimentar() {
    this->hambre = HAMBRE_INICIAL;
    cout << this->nombre << " ya no tiene hambre porque comio insectos" << endl;
}

char Lagartija::obtener_letra_identificadora(){
    return LAGARTIJA_CHAR;
}

void Lagartija::disminuir_higiene() {
}