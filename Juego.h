#ifndef EL_RESCATE_PERFECTO_JUEGO_H
#define EL_RESCATE_PERFECTO_JUEGO_H

#include "Vehiculo.h"
#include "Tablero.h"
#include "Constantes.h"
#include "colors.h"
#include "Diccionario.h"


using namespace std;

class Juego{
private:
    Tablero* tablero;
    Vehiculo* vehiculo;    
public:
    Juego();
    //pre:  -
    //post: aumenta el combustible en 5
    void cargar_combustible_por_accion();
    //pre:  -
    //post: llama a las funciones necesarias para poder rescatar un animal
    void rescatar_animal(string coordenada_destino, Diccionario* reserva);
    //pre:  -
    //post: imprime el tablero por pantalla
    void imprimir_tablero();
    //pre:  -
    //post: pregunta al usuario cuanto combustible cargar
    void preguntar_cuanto_combustible_cargar();
    //pre:  -
    //post: pregunta al usuario donde esta el animal que quiere rescatar y lo rescata
    void obtener_animal_a_rescatar(Diccionario* reserva);
    //pre:  -
    //post: llama a las funciones necesarias para poder cargar combustible
    void obtener_cargar_combustible();

    //pre:  -
    //post: si el dato ingresado no es de tipo entero o no esta dentro del rango esperado, le pide al usuario
    //      que lo vuelva a ingresar
    void obtener_valor_entero(int &valor_elegido);
    //pre:  -
    //post:guarda un valor de tipo entero ingresado por el usuario
    void validar_entero(int &entero, int valor_minimo, int valor_maximo);

    //pre: -
    //post:permmite adoptar un animal de la reserva dependiendo del tamaño disponible, quitandolo de la lista al finalizar
    void adoptar_animal(Lista_animales *lista_animales);

    //pre: -
    //post: muestra los animales que se pueden adoptar dependiendo de el tope de tamanio pasado por parametro
    void mostrar_animales_adoptables(Animal *animal_adoptable, Lista_animales *lista_animales, int tope_tamanios);
    
    //pre: -
    //post:guarda un valor de tipo float ingresado por el usuario
    void obtener_espacio(float &valor_elegido);

    //pre: -
    //post:valida que el espacio sea mayor al valor minimo y distinto al codigo de error
    void validar_espacio(float &espacio, float valor_minimo);

    //pre:  opcion_tamanio debe ser un entero que se encuentra en el rango esperado
    //post: devuelve el tamanio acorde a la opcion que recibe por parametro
    int asignar_tope_tamanios(float espacio);

    //pre: -
    //post: le pide al usuario que ingrese un nombre y lo guarda entro del parametro pasado
    void obtener_nombre(string &nombre);

    //pre: -
    //post: valida que el tamanio ingresado este entre los admitidos
    bool comprobar_tamanio(int tope_tamanio, Animal *animal);


    ~Juego();
};

#endif //EL_RESCATE_PERFECTO_JUEGO_H