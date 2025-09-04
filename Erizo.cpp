#include "Erizo.h"
#include "Constantes.h"
#include <iostream>

Erizo::Erizo(string nombre, int edad, string tamanio, string personalidad) {
    this->nombre = nombre;
    this->edad = edad;
    this->tamanio = tamanio;
    this->personalidad = personalidad;
    this->higiene = HIGIENE_INICIAL;
    this->hambre = HAMBRE_INICIAL;
    this->estado = ESTADO_EN_RESERVA;

}

string Erizo::obtener_especie() {
    return ERIZO_STRING;
}


void Erizo::alimentar() {
    this->hambre = HAMBRE_INICIAL;
    cout << this->nombre << " ya no tiene hambre porque comio insectos" << endl;

}

char Erizo::obtener_letra_identificadora(){
    return ERIZO_CHAR;
}

void Erizo::disminuir_higiene() {

    string personalidad = obtener_personalidad();

    if (personalidad == SOCIABLE && this->higiene > HIGIENE_MIN) {
        this->higiene -= HIGIENE_HABITUAL / 2;

    } else if (personalidad == TRAVIESO && this->higiene > HIGIENE_MIN) {
        this->higiene -= HIGIENE_HABITUAL * 2;

    } else if (this->higiene > HIGIENE_MIN) {
        this->higiene -= HIGIENE_HABITUAL;
    }
}