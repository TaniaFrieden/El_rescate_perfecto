#include "Arbol_binario.h"
#include "Lista_animales.h"


Nodo_binario *Arbol_binario::obtener_raiz() {
    return this->raiz;
}


Arbol_binario::Arbol_binario() {
    this->raiz = nullptr;
}


Nodo_binario* Arbol_binario::insertar(Nodo_binario *nodo, Animal* dato) {
    if(nodo == nullptr){
        nodo = new Nodo_binario(dato);
    }
    else if(dato->obtener_edad() > nodo->obtener_dato()->obtener_edad()){
        nodo->asignar_derecho(insertar(nodo->obtener_derecho(),dato));
    }
    else{
        nodo->asignar_izquierdo(insertar(nodo->obtener_izquierdo(),dato));
    }
    return nodo;
}




void Arbol_binario::insertar(Animal* dato) {
    this->raiz = insertar(this->raiz,dato);
}



void Arbol_binario:: insertar_en_orden(Lista_animales* lista, Nodo_binario* nodo ){
    if(nodo != nullptr){
        insertar_en_orden(lista,nodo->obtener_derecho());
        lista->dar_alta(nodo->obtener_dato());
        insertar_en_orden(lista,nodo->obtener_izquierdo());
    }
}


void Arbol_binario::borrar_nodos(Nodo_binario *nodo) {
    if(nodo == nullptr){
        return;
    }
    this->borrar_nodos(nodo->obtener_izquierdo());
    this->borrar_nodos(nodo->obtener_derecho());
    delete nodo;
}


Arbol_binario::~Arbol_binario(){
    this->borrar_nodos(this->raiz);

}

