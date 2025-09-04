#ifndef ABB_MASTER_DICCIONARIO_H
#define ABB_MASTER_DICCIONARIO_H

#include "Nodo_arbol.h"
#include "Lista_animales.h"



class Diccionario {
private:
    Nodo_arbol *raiz;

    Lista_animales *lista_animales;

    Nodo_arbol *obtener_raiz();

    void volcar_en_lista();

public:
    //precondicion:
    //postcondicion: crea un diccionario vacio
    Diccionario();

    //precondicion: animal no debe ser nullptr
    //postcondicion: da de alta un animal en el diccionario
    void dar_alta(Animal *animal);

    //precondicion:
    //postcondicion: carga en raiz_actual, en caso de no ser, la raiz del arbol
    void actualizar_raiz(Nodo_arbol *raiz_actual);

    //precondicion:
    //postcondicion: lista todos los animales de la reserva
    void listar_animales();

    //precondicion:
    //postcondicion: busca por clave un animal de la reserva. Si no está, devuelve
    // un mensaje diciendo que el animal buscado no se encuentra.
    Animal* buscar_animal(string clave);

    //precondicion:
    //postcondicion: libera la memoria de todos los animales del arbol
    void dar_baja_diccionario();

    //precondicion:
    //postcondicion:
    void cuidar_animal();

    //precondicion:
    //postcondicion: escribe todos los datos de la reserva, utilizando el formato
    // correspondiente al tipo de lectura.
    void guardar_y_salir_diccionario(string nombre_archivo);

    //precondicion:
    //postcondicion:
    Lista_animales* obtener_lista_animales();

    //precondicion:
    //postcondicion: disminuye la higiene, aumenta el hambre y en caso de que el animal escape, aumenta el contador
    void pasar_tiempo(int &animales_huidos);

    ~Diccionario();

};


#endif //ABB_MASTER_DICCIONARIO_H
