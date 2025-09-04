

#ifndef EL_RESCATE_PERFECTO_GRAFO_H
#define EL_RESCATE_PERFECTO_GRAFO_H
#include "Lista.h"
#include "Casillero.h"
#include "Camino_minimo.h"
class Grafo {
private:
    int ** matriz_de_adyacencia;
    Lista<Casillero>* casilleros;
    Camino_minimo * algoritmo_camino_minimo;
    //pre:
    //post:encuentra el camino de menor costo entre el origen y el destino pasados
    //      pasados por parametro
    void camino_minimo(int origen, int destino);
    //pre:
    //post:redimenciona la matriz de adyacencia
    void agrandar_matriz_de_adyacencia();
    //pre:
    //post:copia lo que esta en la matriz de adyacencia y lo guarda dentro de la nueva_matriz
    void copiar_matriz_adyacente(int** nueva_adyacente);
    //pre:
    //post:inicializa un nuevo casillero 
    void inicializar_nuevo_casillero(int** nueva_adyacente);
    //pre:
    //post:borra todo lo que se encuentra dentro de la matriz de adyacencia y luego elimina la matriz
    void liberar_matriz_adyacencia();
    

public:
    Grafo();
    //pre:
    //post:selecciona dijkstra como algoritmo de camino minimo
    void usar_dijkstra();
    //pre:
    //post:agrega un nuevo casillero a la lista de casilleros
    void agregar_casillero(string coordenada, int costo);
    //pre:
    //post:encuentra el recorrido de menor costo entre el origen y el destino
    void camino_minimo(string origen, string destino);

    //pre:
    //post: conecta dos vertices y les agrega un costo
    void agregar_camino(string origen, string destino);

    //pre:
    //post:devuelve el costo del minimo recorrido entre el origen y el destino
    int obtener_costo_camino_minimo(string origen, string destino);
    
    //pre:
    //post:devuelve la lista de casilleros que se encuentran en el grafo
    Lista<Casillero>* devolver_lista();

    ~Grafo();
};


#endif //EL_RESCATE_PERFECTO_GRAFO_H
