#include "Lista_animales.h"
#include "Constantes.h"
Lista_animales::Lista_animales() {
    this->primer_nodo = nullptr;
    this->ultimo_nodo = nullptr;
    this->cursor = this->primer_nodo;
}

void Lista_animales::dar_alta(Animal *animal) {

    Nodo_animales *nodo_animales = new Nodo_animales(animal);
    if (lista_vacia()) {
        this->primer_nodo = nodo_animales;
        this->cursor = this->primer_nodo;
        this->ultimo_nodo = this->primer_nodo;
        this->cantidad_elementos = 1;
    } else {
        Nodo_animales *auxiliar = this->ultimo_nodo;
        nodo_animales->cambiar_anterior(auxiliar);
        auxiliar->cambiar_siguiente(nodo_animales);
        this->ultimo_nodo = nodo_animales;
        this->cantidad_elementos++;
    }
}


void Lista_animales::dar_baja() {

    Nodo_animales *auxiliar = this->primer_nodo;
    this->primer_nodo = auxiliar->obtener_siguiente_nodo();
    this->cantidad_elementos--;
    delete auxiliar;
    reiniciar_cursor();

}

bool Lista_animales::lista_vacia() {
    bool lista_vacia = false;
    if (this->primer_nodo == nullptr) {
        lista_vacia = true;
    }
    return lista_vacia;
}

void Lista_animales::reiniciar_cursor() {
    this->cursor = this->primer_nodo;
}

void Lista_animales::avanzar_cursor() {

    this->cursor = this->cursor->obtener_siguiente_nodo();

}

Animal *Lista_animales::obtener_siguiente_dato() {
    Animal *dato_cursor;
    Nodo_animales *auxiliar = this->cursor;
    if (auxiliar != nullptr) {
        dato_cursor = auxiliar->obtener_dato();
        avanzar_cursor();
    } else {
        dato_cursor = nullptr;
    }
    return dato_cursor;
}

Nodo_animales *Lista_animales::obtener_siguiente_nodo() {
    Nodo_animales *auxiliar = this->cursor;
    if (this->cursor != nullptr) {
        avanzar_cursor();
    }
    return auxiliar;
}

Animal *Lista_animales::buscar_por_nombre(string nombre) {

    Animal *puntero_animal_encontrado = obtener_siguiente_dato();
    bool animal_encontrado = false;
    while (!animal_encontrado && (puntero_animal_encontrado != nullptr)) {

        if (puntero_animal_encontrado->obtener_nombre() == nombre) {
            animal_encontrado = true;

        } else {
            puntero_animal_encontrado = obtener_siguiente_dato();
        }
    }

    reiniciar_cursor();
    return puntero_animal_encontrado;
}

void Lista_animales::dar_baja(Nodo_animales *nodo) {

    if (nodo->obtener_anterior_nodo() != nullptr) {
        nodo->obtener_anterior_nodo()->cambiar_siguiente(nodo->obtener_siguiente_nodo());
    } else {
        this->primer_nodo = nodo->obtener_siguiente_nodo();
    }
    if (nodo->obtener_siguiente_nodo() != nullptr) {
        nodo->obtener_siguiente_nodo()->cambiar_anterior(nodo->obtener_anterior_nodo());
    } else {
        this->ultimo_nodo = nodo->obtener_anterior_nodo();
    }
    this->cantidad_elementos--;
    delete nodo;

    reiniciar_cursor();

}
bool Lista_animales::dar_baja(string nombre) {
    Nodo_animales *nodo_animal_encontrado = obtener_siguiente_nodo();
    bool animal_encontrado = false;
    while (!animal_encontrado && (nodo_animal_encontrado != nullptr)) {

        if (nodo_animal_encontrado->obtener_dato()->obtener_nombre() == nombre) {
            animal_encontrado = true;
            dar_baja(nodo_animal_encontrado);
        } else {
            nodo_animal_encontrado = obtener_siguiente_nodo();
        }
    }
    this->cantidad_elementos--;
    reiniciar_cursor();
    return animal_encontrado;
}

int Lista_animales::obtener_cantidar_elementos(){
    return cantidad_elementos;
}

int Lista_animales::obtener_posicion(Nodo_animales* nodo){
    int i = 0;
    Nodo_animales *auxiliar = primer_nodo;

    while(auxiliar != nodo){
        auxiliar = auxiliar->obtener_siguiente_nodo();
        i++;
    }
    return i;
}

Animal* Lista_animales::obtener_animal(int posicion) {
    
    int i = 0;
    Nodo_animales *auxiliar = primer_nodo;

    if(posicion > cantidad_elementos){
        return nullptr;
    }

    while(i != posicion - 1){
        auxiliar = auxiliar->obtener_siguiente_nodo();
        i++;
    }
    return auxiliar->obtener_dato();
}


//obtener primer nodo
Nodo_animales* Lista_animales::obtener_primer_nodo(){
    return primer_nodo;
}

//obtener ultimo nodo
Nodo_animales* Lista_animales::obtener_ultimo_nodo(){
    return ultimo_nodo;
}

void Lista_animales::swap(Nodo_animales* i, Nodo_animales* j){
    
    Animal* auxiliar = i->obtener_dato();
    i->cambiar_animal(j->obtener_dato());
    j->cambiar_animal(auxiliar);
}
void Lista_animales::imprimir(){
    Nodo_animales* auxiliar = primer_nodo;
    while(auxiliar != nullptr){
        cout << auxiliar->obtener_dato()->obtener_nombre() << endl;
        auxiliar = auxiliar->obtener_siguiente_nodo();
    }
    cout<<endl;
}

Lista_animales::~Lista_animales() {
    while (!lista_vacia()) {
        dar_baja();
    }


}