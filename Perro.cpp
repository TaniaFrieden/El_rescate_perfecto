#include "Perro.h"
#include "Constantes.h"
#include <iostream>


Perro::Perro(string nombre, int edad, string tamanio, string personalidad) {
    this->nombre = nombre;
    this->edad = edad;
    this->tamanio = tamanio;
    this->personalidad = personalidad;
    this->higiene = HIGIENE_INICIAL;
    this->hambre = HAMBRE_INICIAL;
    this->estado = ESTADO_EN_RESERVA;

}

string Perro::obtener_especie() {
    return PERRO_STRING;
}

void Perro::alimentar() {
    this->hambre = HAMBRE_INICIAL;
    cout << this->nombre << " ya no tiene hambre porque comio huesos" << endl;

}
char Perro::obtener_letra_identificadora(){
    return PERRO_CHAR;
}

void Perro::disminuir_higiene() {

    string personalidad = obtener_personalidad();

    if (personalidad == SOCIABLE && this->higiene > HIGIENE_MIN) {
        this->higiene -= HIGIENE_HABITUAL / 2;

    } else if (personalidad == TRAVIESO && this->higiene > HIGIENE_MIN) {
        this->higiene -= HIGIENE_HABITUAL * 2;

    } else if (this->higiene > HIGIENE_MIN) {
        this->higiene -= HIGIENE_HABITUAL;
    }
}
