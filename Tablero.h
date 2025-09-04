#ifndef EL_RESCATE_PERFECTO_TABLERO_H
#define EL_RESCATE_PERFECTO_TABLERO_H
#include "Grafo.h"
#include "Casillero.h"

class Tablero {
private:

    Grafo *grafo;

    Lista<Casillero> *casilleros;

    //post: asigna la coordenada y el costo de cada casillero al grafo
    void asignar_casilleros();

    //pre: deben estar asignados los casilleros al grafo
    //post: conecta los casilleros con sus adyacentes
    void conectar_casilleros();

    //pre: debe tener un casillero arriba
    //post: conecta el casillero con el adyacente de arriba
    void conectar_casillero_superior(string origen);

    //pre: debe tener un casillero abajo
    //post: conecta el casillero con el adyacente de abajo
    void conectar_casillero_inferior(string origen);

    //pre: debe tener un casillero a la derecha
    //post: conecta el casillero con el adyacente de la derecha
    void conectar_casillero_derecho(string origen);

    //pre: debe tener un casillero a la derecha
    //post: conecta el casillero con el adyacente de la izquierda
    void conectar_casillero_izquierdo(string origen);

    //post: imprime las coordenadas que indican las columnas
    void imprimir_columnas();

    //post: imprime el casillero con su color correspondiente segun su costo
    void cargar_casillero(Casillero *casillero);

    //pre: el numero inicial debe ser menor al numero final
    //post: genera un numero al azar entre el numero inicial y el numero final
    int generar_numero_al_azar(int numero_inicial, int numero_final);

    //post: devuelve un animal con sus caracteristicas aleatorias
    Animal *generar_animal_aleatorio(string *animales_creados, int &tope_nombres_usados);

    //post: devuelve un nombre seleccionado aleatoriamente
    string generar_nombre_aleatorio(string *animales_creados, int &tope_nombres_usados);

    //post: devuelve una personalidad seleccionada aleatoriamente
    string generar_personalidad_aleatoria();

    //post: devuelve un tamanio aleatorio seleccionado aleatoriamente
    string generar_tamanio_aleatorio();

    //post: devuelve un caracter que simboliza una especie aleatoriamente
    char generar_especie_aleatoria();

    //pre: las variables ingresadas deben estar dentro de los campos esperados (especificados en el enunciado)
    //post: devuelve un puntero de tipo animal dependiendo de las variables ingresadas
    Animal* inicializar_animal(string nombre, int edad, string tamanio, string personalidad, char especie);

    //pre: el tablero debe estar lleno
    //post: posiciona 5 animales aleatorios en el tablero
    void posicionar_animales_en_tablero();

public:

    Tablero();

    //pre: el tablero debe estar inicializado
    //post: imprime el tablero por consola cambiando de color dependiendo del costo del casillero
    void imprimir_tablero(string posicion_vehiculo);

    //post: deja el tablero en condiciones propicias para iniciar el programa
    void inicializar_tablero();

    //post: muestra el camino de menor costo entre el origen y el destino
    void mostrar_camino_minimo(string origen, string destino);

    //post: encuentra el minimo costo entre el origen y el dentino
    int obtener_costo_camino_minimo(string origen, string destino);

    //post: devuelve el casillero que se encuentra en la coordenada pasada por parametro
    Casillero* obtener_casillero(string coordenada);

    //post: imprime el tablero por consola cambiando de color dependiendo del costo del casillero con el emoji del vehiculo
    void cargar_casillero_vehiculo (Casillero *casillero, string posicion_vehiculo);

    ~Tablero();

};


#endif //EL_RESCATE_PERFECTO_TABLERO_H
