#ifndef EL_RESCATE_PERFECTO_NODO_LISTA_H
#define EL_RESCATE_PERFECTO_NODO_LISTA_H
#include <string>

using namespace std;

template < typename Tipo >
class Nodo_lista {
/*ATRIBUTOS*/
private:
    Tipo* elemento;
    Nodo_lista<Tipo>* siguiente;
/*MÉTODOS*/
public:
    //precondiciones:  -
    //postcondiciones: crea un nodo con un elemento y el puntero que apunta al siguiente esta inicializado en nullptr
    Nodo_lista(string coordenada, int costo);


    //post: devuelve el nodo siguiente.
    Nodo_lista<Tipo>* obtener_siguiente();

    void asignar_anterior(Nodo_lista<Tipo>* anterior_nodo);

    //post: obtiene el elemento guardado dentro del nodo
    Tipo* obtener_elemento();

    //post: devuelve el nombre del nodo
    string obtener_nombre();

    //post: le asigna como siguiente_nodo el nodo recibido
    void asignar_siguiente(Nodo_lista<Tipo>* siguiente_nodo);

    ~Nodo_lista();
};

template<typename Tipo>
Nodo_lista<Tipo>::Nodo_lista(string coordenada, int costo) {
    elemento = new Tipo(coordenada,costo);
    siguiente = nullptr;
}

template<typename Tipo>
Tipo *Nodo_lista<Tipo>::obtener_elemento() {
    return this->elemento;
}

template<typename Tipo>
Nodo_lista<Tipo> *Nodo_lista<Tipo>::obtener_siguiente() {
    return siguiente;
}

template<typename Tipo>
void Nodo_lista<Tipo>::asignar_anterior(Nodo_lista<Tipo> *anterior_nodo) {
    this -> anterior = anterior_nodo;
}

template<typename Tipo>
string Nodo_lista<Tipo>::obtener_nombre() {
    return elemento->obtener_coordenada();
}

template<typename Tipo>
void Nodo_lista<Tipo>::asignar_siguiente(Nodo_lista<Tipo> *siguiente_nodo) {
    this -> siguiente = siguiente_nodo;
}

template<typename Tipo>
Nodo_lista<Tipo>::~Nodo_lista() {
    delete elemento;
}


#endif //EL_RESCATE_PERFECTO_NODO_LISTA_H
