#include "Caballo.h"
#include "Constantes.h"
#include <iostream>

Caballo::Caballo(string nombre, int edad, string tamanio, string personalidad) {
    this->nombre = nombre;
    this->edad = edad;
    this->tamanio = tamanio;
    this->personalidad = personalidad;
    this->higiene = HIGIENE_INICIAL;
    this->hambre = HAMBRE_INICIAL;
    this->estado = ESTADO_EN_RESERVA;

}

string Caballo::obtener_especie() {
    return CABALLO_STRING;
}

void Caballo::alimentar() {
    this->hambre = HAMBRE_INICIAL;
    cout << this->nombre << " ya no tiene hambre porque comio manzanas." << endl;

}
char Caballo::obtener_letra_identificadora(){
    return CABALLO_CHAR;
}
void Caballo::disminuir_higiene() {

    string personalidad = obtener_personalidad();

    if (personalidad == SOCIABLE && this->higiene > HIGIENE_MIN) {
        this->higiene -= HIGIENE_HABITUAL / 2;

    } else if (personalidad == TRAVIESO && this->higiene > HIGIENE_MIN) {
        this->higiene -= HIGIENE_HABITUAL * 2;

    } else if (this->higiene > HIGIENE_MIN) {
        this->higiene -= HIGIENE_HABITUAL;
    }
}