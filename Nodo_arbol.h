#ifndef ABB_MASTER_NODO_H
#define ABB_MASTER_NODO_H

#include "Animal.h"
#include "Lista.h"
#include "Lista_animales.h"


const int MAX_VIAS = 3;

class Nodo_arbol {
private:

    int tope{};
    string claves[(MAX_VIAS - 1)]{};
    Animal *animales[(MAX_VIAS - 1)]{};
    Nodo_arbol *nodo_izquierdo{};
    Nodo_arbol *nodo_derecho{};
    Nodo_arbol *nodo_central{};
    Nodo_arbol *nodo_padre{};

    void insertar_en_indice(int indice, Animal *animal);

    void cuidar_animal(Animal* animal);

public:

    Nodo_arbol(Animal *animal, Nodo_arbol *nodo_padre);

    //precondiciones:  el parámetro: Animal *animal debe tener todos sus atributos inicializados
    //postcondiciones: guarda el dato Animal en un árbol b por orden alfabético, dependiendo de su clave, lo desplaza hacia el nodo
    //                 correspondiente
    void dar_alta(Animal *animal);

    //precondiciones:  -
    //postcondiciones: devuelve true si Nodo_arbol tiene su atributo: tope con la cantidad de (MAX_VIAS - 1), devuelve false en caso contrario
    bool esta_lleno();

    //precondiciones:  -
    //postcondiciones: dependiendo del parámetro Animal *animal, realiza una división del nodo actual, y a su vez, envía hacia el nodo_padre
    //el animal intermedio, evaluando todos los casos posibles para que se realice en el nodo_padre (insertar el animal, hacer split o crear una
    //nueva raiz, en caso que lo sea), tambien desplaza los nodos hijos en las posiciones correspondientes, luego de realizarse el split.
    void split(Animal *animal);

    //precondiciones:  -
    //postcondiciones: imprime por pantalla todos los animales del árbol, en orden alfabético
    void listar_animales();

    //precondiciones: -
    //postcondiciones: devuelve true si string clave pertenece a algún animal del árbol, devuelve false en caso contrario
    bool buscar_en_nodo(string clave, Animal*& animal);

    //precondiciones:  -
    //postcondiciones: devuelve el Nodo_arbol raiz (el nodo donde su nodo_padre es nullptr)
    Nodo_arbol* obtener_nodo_raiz();

    //precondiciones:  -
    //postcondiciones: inicializa en una Lista_animales todos los animales del árbol
    void volcar_en_lista(Lista_animales *lista_animales);

    //precondiciones:  -
    //postcondiciones: incrementa el hambre y disminuye la higiene de cada animal en el arbol
    void pasar_tiempo(int &animales_huidos);

    //precondiciones:  -
    //postcondiciones: recorre ordenadamente el arbol, y elimina los datos (animales), y el nodo actual.
    void dar_baja_arbol();

    //precondiciones:  -
    //postcondiciones: realiza el cuidado del animal actual, dependiendo del tipo de opción elegida por el usuario
    void cuidar_animal();

    //precondiciones:  -
    //postcondiciones: pregunta al usuario la opción de cuidado correspondiente, que pertenezca al intervalo permitido, la valida y la devuelve
    int decidir_cuidado();

    //precondiciones:  cuidado debe estar entre los valores esperados
    //postcondiciones: le aplica al animal el cuidado correspondiente pasado por paramentro
    void cuidar(int cuidado, Animal *animal);

    // precondiciones: -
    // postcondiciones: escribe todos los datos del arbol, utilizando el formato
    // correspondiente al tipo de lectura.
    void guardar_y_salir_nodo(string nombre_archivo);


    //pre: -
    //post examina que la higiene y el hambre esten a niveles correctos, sino cambia el estado a "huyo"
    void examinar_higiene_y_hambre(Animal* animal,int &animales_huidos);

    //pre: -
    //post: devuelve true si existe almenos un animal en el nodo.
    bool hay_animal_en_nodo();

        ~Nodo_arbol() = default;
};

#endif //ABB_MASTER_NODO_H