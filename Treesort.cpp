#include "Treesort.h"


Treesort::Treesort(Lista_animales* &lista) {
    this->arbol = new Arbol_binario();
    this->lista_sin_ordenar = lista;
    this->lista_ordenada = new Lista_animales();
}

void Treesort::volcar_lista_en_arbol() {
    Animal* animal_actual = lista_sin_ordenar->obtener_siguiente_dato();

    while(animal_actual != nullptr){
        this->arbol->insertar(animal_actual);
        animal_actual = lista_sin_ordenar->obtener_siguiente_dato();
    }
    this->lista_sin_ordenar->reiniciar_cursor();
}

void Treesort::volcar_arbol_en_lista() {
    this->arbol->insertar_en_orden(this->lista_ordenada,this->arbol->obtener_raiz());
}

void Treesort::ordenar_lista() {
    volcar_lista_en_arbol();
    volcar_arbol_en_lista();
    lista_sin_ordenar->reiniciar_cursor();
    lista_ordenada->reiniciar_cursor();

    Nodo_animales* animal_ordenado = lista_ordenada->obtener_siguiente_nodo();
    Nodo_animales* animal_sin_ordenar = lista_sin_ordenar->obtener_siguiente_nodo();

    while(animal_ordenado != nullptr){
        lista_sin_ordenar->swap(animal_ordenado,animal_sin_ordenar);
        animal_ordenado = lista_ordenada->obtener_siguiente_nodo();
        animal_sin_ordenar = lista_sin_ordenar->obtener_siguiente_nodo();
    }

}

Treesort::~Treesort() {
    delete this->arbol;
    delete this->lista_ordenada;
}
