#include "Dijkstra.h"

Dijkstra::Dijkstra(Lista<Casillero> *vertices, int **matriz_adyacencia) : Camino_minimo(vertices, matriz_adyacencia) {
    casilleros_visitados = new bool[cantidad_casilleros];
    distancia = new int[cantidad_casilleros];
    recorrido = new int[cantidad_casilleros];
}

void Dijkstra::camino_minimo(int origen, int destino) {
    inicializar_visitados(origen);
    inicializar_distancia(matriz_adyacencia[origen]);
    inicializar_recorrido(origen);

    int minimo_casillero;

    bool destino_arribado = origen == destino;

    while(!destino_arribado){

        minimo_casillero = casillero_minima_distancia();
        destino_arribado = minimo_casillero == destino;

        if(!destino_arribado){
            casilleros_visitados[minimo_casillero] = true;
            actualizar_distancia(minimo_casillero);
        }

    }

    mostrar_recorrido(origen, destino);
}

int Dijkstra::casillero_minima_distancia() {
    int minima_distancia = INFINITO;
    int minimo_casillero;

    for(int i = 0; i < cantidad_casilleros; i++){
        if(!casilleros_visitados[i] && distancia[i] <= minima_distancia){
            minima_distancia = distancia[i];
            minimo_casillero = i;
        }
    }

    return minimo_casillero;
}

void Dijkstra::inicializar_visitados(int origen) {
    for(int i = 0; i < cantidad_casilleros; i++)
        casilleros_visitados[i] = false;
    casilleros_visitados[origen] = true;
}

void Dijkstra::inicializar_recorrido(int origen) {
    for(int i = 0; i < cantidad_casilleros; i++)
        recorrido[i] = origen;
}

void Dijkstra::inicializar_distancia(const int * distancia_origen) {
    for(int i = 0; i < cantidad_casilleros; i++){
        distancia[i] = distancia_origen[i];
    }

}

void Dijkstra::actualizar_distancia(int casillero) {
    for(int i = 0; i < cantidad_casilleros; i++){
        if(!casilleros_visitados[i] && distancia[casillero] != INFINITO && distancia[i] > matriz_adyacencia[casillero][i] + distancia[casillero]){
            distancia[i] = matriz_adyacencia[casillero][i] + distancia[casillero];
            recorrido[i] = casillero;
        }
    }
}

void Dijkstra::mostrar_recorrido(int origen, int destino) {
    if(distancia[destino] == INFINITO){
        cout << "No hay un camino que conecte " << casilleros->obtener_nombre(origen + 1) << " con " << casilleros->obtener_nombre(
                destino + 1);
    }else{
        cout << "El camino minimo que une " << casilleros->obtener_nombre(origen + 1) << " con " << casilleros->obtener_nombre(
                destino + 1);
        cout << " tiene un costo de: " << distancia[destino] << " y es el siguiente: ";
        cout << casilleros->obtener_nombre(destino + 1);
        do{
            destino = recorrido[destino];
            cout << " <- " << casilleros->obtener_nombre(destino + 1);
        }while(origen != destino);
    }
    cout << endl;
}



Dijkstra::~Dijkstra() {
    delete[] casilleros_visitados;
    delete[] distancia;
    delete[] recorrido;
}

int Dijkstra::costo_camino_minimo(int origen, int destino) {
    inicializar_visitados(origen);
    inicializar_distancia(matriz_adyacencia[origen]);
    inicializar_recorrido(origen);

    int minimo_casillero;

    bool destino_arribado = origen == destino;

    while(!destino_arribado){

        minimo_casillero = casillero_minima_distancia();
        destino_arribado = minimo_casillero == destino;

        if(!destino_arribado){
            casilleros_visitados[minimo_casillero] = true;
            actualizar_distancia(minimo_casillero);
        }

    }

    return distancia[destino];
}
