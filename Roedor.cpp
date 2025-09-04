#include "Roedor.h"
#include "Constantes.h"
#include <iostream>


Roedor::Roedor(string nombre, int edad, string tamanio, string personalidad) {
    this->nombre = nombre;
    this->edad = edad;
    this->tamanio = tamanio;
    this->personalidad = personalidad;
    this->higiene = HIGIENE_INICIAL;
    this->hambre = HAMBRE_INICIAL;
    this->estado = ESTADO_EN_RESERVA;

}

string Roedor::obtener_especie() {
    return ROEDOR_STRING;
}

char Roedor::obtener_letra_identificadora(){
    return ROEDOR_CHAR;
}

void Roedor::alimentar() {
    this->hambre = HAMBRE_INICIAL;
    cout << this->nombre << " ya no tiene hambre porque comio queso" << endl;

}

void Roedor::disminuir_higiene() {
}