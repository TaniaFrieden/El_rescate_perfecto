#include "Gato.h"
#include "Constantes.h"
#include <iostream>

Gato::Gato(string nombre, int edad, string tamanio, string personalidad) {
    this->nombre = nombre;
    this->edad = edad;
    this->tamanio = tamanio;
    this->personalidad = personalidad;
    this->higiene = HIGIENE_INICIAL;
    this->hambre = HAMBRE_INICIAL;
    this->estado = ESTADO_EN_RESERVA;

}

string Gato::obtener_especie() {
    return GATO_STRING;
}
char Gato::obtener_letra_identificadora(){
    return GATO_CHAR;
}
void Gato::alimentar() {
    this->hambre = HAMBRE_INICIAL;
    cout << this->nombre << " ya no tiene hambre porque comio atun." << endl;

}

void Gato::disminuir_higiene() {
}