#ifndef EL_RESCATE_PERFECTO_LISTA_H
#define EL_RESCATE_PERFECTO_LISTA_H
#include "Nodo_lista.h"

#include <string>
#include "Nodo_lista.h"
#include "Casillero.h"

using namespace std;

const int POSICION_NO_ENCONTRADA = -1;
const string NOMBRE_NO_ENCONTRADO = "";

template < typename Tipo >
class Lista{
/*ATRIBUTOS*/
private:
    int cantidad_de_elementos;
    Nodo_lista<Tipo>* primero;
    Nodo_lista<Tipo>* ultimo;
    Nodo_lista<Tipo>* cursor;

    void avanzar_cursor();

/*MÉTODOS*/
public:
    Lista();

    //post: devuelve la cantidad de elementos que tiene la lista
    int obtener_cantidad_de_elementos();

    //post: devuelve la posicion en la que se encuentra el nombre que recibe o -1 si no lo encuentra
    int obtener_posicion(string nombre);

    //post: devuelve el  nombre que se encuentra en la posicion recibida o NOMBRE_NO_ENCONTRADO si no lo encuentra
    string obtener_nombre(int posicion);

    Tipo* obtener_elemento(int posicion);

    //post: agrega un nuevo elemento a la lista
    void agregar(Nodo_lista<Tipo>* nuevo_elemento);


    //post: obtiene el siguiente elemento cada vez que se llama a la funcion, si llega al final, devuelve nullptr
    Tipo* obtener_siguiente_elemento();

    //post: devuelve el cursor al primer elemento
    void reiniciar_cursor();


    ~Lista();
};

template < typename Tipo >
Lista<Tipo>::Lista(){
    cantidad_de_elementos = 0;
    ultimo = nullptr;
    primero =  nullptr;
    cursor = primero;
}

template < typename Tipo >
int Lista<Tipo>::obtener_cantidad_de_elementos(){
    return cantidad_de_elementos;
}

template < typename Tipo >
int Lista<Tipo>::obtener_posicion(string nombre) {
    bool elemento_encontrado = false;
    int i = 0;
    Nodo_lista<Tipo>* auxiliar = primero;

    while(!elemento_encontrado && i < cantidad_de_elementos){
        if(auxiliar->obtener_nombre() == nombre){
            elemento_encontrado = true;
        }
        i++;
        auxiliar = auxiliar->obtener_siguiente();
    }

    if(!elemento_encontrado){
        return POSICION_NO_ENCONTRADA;
    }
    return i - 1;
}

template < typename Tipo >
Tipo* Lista<Tipo>::obtener_elemento(int posicion) {
    int i = 0;
    Nodo_lista<Tipo>* auxiliar = primero;

    if(posicion > cantidad_de_elementos || posicion == POSICION_NO_ENCONTRADA){
        return nullptr;
    }

    while(i != posicion - 1){
        auxiliar = auxiliar->obtener_siguiente();
        i++;
    }

    return auxiliar->obtener_elemento();
}
template < typename Tipo >

void Lista<Tipo>::agregar(Nodo_lista<Tipo>* nuevo_elemento) {

    if(primero == nullptr){
        primero = nuevo_elemento;
        ultimo = primero;
        cursor = primero;
    } else {
        ultimo->asignar_siguiente(nuevo_elemento);
        ultimo = nuevo_elemento;
    }
    cantidad_de_elementos++;
}

template<typename Tipo>
string Lista<Tipo>::obtener_nombre(int posicion) {
    int i = 0;
    Nodo_lista<Tipo>* auxiliar = primero;

    if(posicion > cantidad_de_elementos){
        return NOMBRE_NO_ENCONTRADO;
    }

    while(i != posicion - 1){
        auxiliar = auxiliar->obtener_siguiente();
        i++;
    }
    return auxiliar->obtener_nombre();
}

template<typename Tipo>
void Lista<Tipo>::avanzar_cursor() {
    this->cursor = cursor->obtener_siguiente();
}

template<typename Tipo>
Tipo* Lista<Tipo>::obtener_siguiente_elemento() {
    Tipo* dato_cursor;
    Nodo_lista<Tipo> *auxiliar = this->cursor;
    if (auxiliar != nullptr) {
        dato_cursor = auxiliar->obtener_elemento();
        avanzar_cursor();
    } else {
        dato_cursor = nullptr;
    }
    return dato_cursor;
}

template<typename Tipo>
void Lista<Tipo>::reiniciar_cursor() {
    this->cursor = this->primero;
}

template<typename Tipo>
Lista<Tipo>::~Lista() {
    Nodo_lista<Tipo>* siguiente;
    while(primero != nullptr){
        siguiente = primero->obtener_siguiente();
        delete primero;
        primero = siguiente;
    }
}



#endif //EL_RESCATE_PERFECTO_LISTA_H
