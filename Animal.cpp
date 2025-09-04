#include "Animal.h"
#include "Constantes.h"
#include "iostream"

void Animal::duchar() {
    if (this->higiene != HIGIENE_INICIAL) {
        this->higiene = HIGIENE_INICIAL;
        cout << this->nombre << " ahora esta limpio!" << endl;
    } else {
        cout << this->nombre << " no necesita ducharse" << endl;
    }

}



string Animal::obtener_nombre() {
    return this->nombre;
}

int Animal::obtener_edad() {
    return this->edad;
}

string Animal::obtener_tamanio() {
    return this->tamanio;

}

string Animal::obtener_personalidad() {
    return this->personalidad;

}

int Animal::obtener_higiene() {
    return this->higiene;
}

int Animal::obtener_hambre() {
    return this->hambre;
}

string Animal::obtener_estado() {
    return this->estado;
}

void Animal::imprimir_animal(){
    cout << "Nombre: " << this->obtener_nombre() << endl
         << "Edad: " << this->obtener_edad() << endl
         << "Tamanio: " << this->obtener_tamanio() << endl
         << "Especie: " << this->obtener_especie() << endl
         << "Personalidad: " << this->obtener_personalidad() << endl
         << "Hambre: " << this->obtener_hambre() << endl
         << "Higiene: " << this->obtener_higiene() << endl
         << "Estado: " <<this->obtener_estado()
         <<endl;
}

void Animal::aumentar_hambre() {
    if (personalidad == JUGUETON && this->hambre < HAMBRE_MAX) {
        this->hambre += HAMBRE_HABITUAL * 2;
    } else if (personalidad == DORMILON && this->hambre < HAMBRE_MAX) {
        this->hambre += HAMBRE_HABITUAL / 2;
    } else if (this->hambre < HAMBRE_MAX) {
        this->hambre += HAMBRE_HABITUAL;
    }
}

void Animal::cambiar_estado(string nuevo_estado) {
    this->estado = nuevo_estado;
}