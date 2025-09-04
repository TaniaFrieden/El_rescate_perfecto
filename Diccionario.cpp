#include <iostream>
#include "Diccionario.h"
#include "Nodo_arbol.h"
#include "Gato.h"
#include "Lista_animales.h"

Diccionario::Diccionario() {
    this->raiz = nullptr;
    this->lista_animales = nullptr;
    this->lista_animales = new Lista_animales();
}

void Diccionario::dar_alta(Animal *animal) {
    if (!this->raiz) {
        this->raiz = new Nodo_arbol(animal, nullptr);
        return;
    }
    Nodo_arbol *raiz_actual = this->obtener_raiz();
    this->raiz->dar_alta(animal);
    Nodo_arbol *raiz_nueva = raiz_actual->obtener_nodo_raiz();
    this->actualizar_raiz(raiz_nueva);
}

Nodo_arbol *Diccionario::obtener_raiz() {
    return this->raiz;
}

void Diccionario::listar_animales() {

    if(this->raiz == NULL){
        cout<<"No hay animales en el diccionario"<<endl;
    }
    else{
        this->raiz->listar_animales();
    }
}

void Diccionario::actualizar_raiz(Nodo_arbol *raiz_actual) {
    if (this->raiz != raiz_actual)
        this->raiz = raiz_actual;
}

Animal *Diccionario::buscar_animal(string clave) {
    Animal *animal_aux;
    if (this->raiz->buscar_en_nodo(clave, animal_aux)) {
        std::cout << "Se encontro el animal" << std::endl;
        return animal_aux;
    }
    std::cout << "No encontro el animal" << std::endl;
    return animal_aux;
}

void Diccionario::dar_baja_diccionario(){
    delete this->lista_animales;
    this->raiz->dar_baja_arbol();
}

void Diccionario::volcar_en_lista(){
    if(this->raiz != NULL) {
        this->raiz->volcar_en_lista(this->lista_animales);
    }

}

Lista_animales* Diccionario::obtener_lista_animales(){
    this->volcar_en_lista();
    return this->lista_animales;
}

void Diccionario::cuidar_animal(){
    if(this->raiz != NULL) {
        this->raiz->cuidar_animal();
    }
    else{
        cout << "No hay animales en la reserva" << endl;
    }
}

void Diccionario::guardar_y_salir_diccionario(string nombre_archivo) {
    this->raiz->guardar_y_salir_nodo(nombre_archivo);

}

void Diccionario::pasar_tiempo(int &animales_huidos) {
    if(this->raiz != nullptr) {
        this->raiz->pasar_tiempo(animales_huidos);
    }

}

Diccionario::~Diccionario() {
    this->dar_baja_diccionario();

}
