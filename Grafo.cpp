#include "Grafo.h"
#include "Dijkstra.h"
#include <iostream>
#include "Lista.h"
#include "Casillero.h"

Grafo::Grafo() {
    matriz_de_adyacencia = nullptr;
    casilleros = new Lista<Casillero>();
    algoritmo_camino_minimo = nullptr;
}

void Grafo::agregar_casillero(string coordenada, int costo) {
    agrandar_matriz_de_adyacencia();
    Nodo_lista<Casillero>* nuevo_nodo = new Nodo_lista<Casillero>(coordenada, costo);
    this->casilleros->agregar(nuevo_nodo);
}

void Grafo::agregar_camino(string origen, string destino) {
    int posicion_origen = casilleros->obtener_posicion(origen);
    int posicion_destino = casilleros->obtener_posicion(destino);

    if(posicion_origen == POSICION_NO_ENCONTRADA){
        cout << "El casillero " << origen << " no existe" << endl;
    }
    if(posicion_destino == POSICION_NO_ENCONTRADA){
        cout << "El casillero " << destino << " no existe" << endl;
    }

    if(!(posicion_destino == POSICION_NO_ENCONTRADA || posicion_origen == POSICION_NO_ENCONTRADA)) {

        matriz_de_adyacencia[posicion_origen][posicion_destino] = casilleros->obtener_elemento(posicion_destino + 1)->obtener_costo();
        matriz_de_adyacencia[posicion_destino][posicion_origen] = casilleros->obtener_elemento(posicion_origen + 1)->obtener_costo();
    }
}

void Grafo::camino_minimo(string origen, string destino) {
    int posicion_origen = casilleros->obtener_posicion(origen);
    int posicion_destino = casilleros->obtener_posicion(destino);

    if(posicion_origen == POSICION_NO_ENCONTRADA){
        cout << "El casillero " << origen << " no existe" << endl;
    }
    if(posicion_destino == POSICION_NO_ENCONTRADA){
        cout << "El casillero " << destino << " no existe" << endl;
    }

    camino_minimo(posicion_origen, posicion_destino);
}

void Grafo::agrandar_matriz_de_adyacencia() {
    int** matriz_auxiliar;
    int nueva_cantidad_casilleros = casilleros->obtener_cantidad_de_elementos() + 1;

    matriz_auxiliar = new int*[nueva_cantidad_casilleros];
    for(int i = 0; i < nueva_cantidad_casilleros; i++){
        matriz_auxiliar[i] = new int[nueva_cantidad_casilleros];
    }

    copiar_matriz_adyacente(matriz_auxiliar);
    inicializar_nuevo_casillero(matriz_auxiliar);
    liberar_matriz_adyacencia();
    matriz_de_adyacencia = matriz_auxiliar;
}
void Grafo::copiar_matriz_adyacente(int** nueva_adyacente) {
    for(int i = 0; i < casilleros->obtener_cantidad_de_elementos(); i++){
        for(int j = 0; j < casilleros->obtener_cantidad_de_elementos(); j++){
            nueva_adyacente[i][j] = matriz_de_adyacencia[i][j];
        }
    }
}

void Grafo::inicializar_nuevo_casillero(int** nueva_adyacente){
    for(int i = 0; i < casilleros->obtener_cantidad_de_elementos(); i++){
        nueva_adyacente[casilleros->obtener_cantidad_de_elementos()][i] = INFINITO;
        nueva_adyacente[i][casilleros->obtener_cantidad_de_elementos()] = INFINITO;
    }
    nueva_adyacente[casilleros->obtener_cantidad_de_elementos()][casilleros->obtener_cantidad_de_elementos()] = 0;
}

void Grafo::liberar_matriz_adyacencia(){
    for(int i = 0; i < casilleros->obtener_cantidad_de_elementos(); i++){
        delete[] matriz_de_adyacencia[i];
    }
    delete[] matriz_de_adyacencia;
}

Lista<Casillero> *Grafo::devolver_lista() {
    return this->casilleros;
}

void Grafo::camino_minimo(int origen, int destino) {
    algoritmo_camino_minimo->camino_minimo(origen, destino);
}

void Grafo::usar_dijkstra() {
    delete algoritmo_camino_minimo;
    algoritmo_camino_minimo = new Dijkstra(casilleros, matriz_de_adyacencia);
}
int Grafo::obtener_costo_camino_minimo(std::string origen, std::string destino) {
    int posicion_origen = casilleros->obtener_posicion(origen);
    int posicion_destino = casilleros->obtener_posicion(destino);
    return this->algoritmo_camino_minimo->costo_camino_minimo(posicion_origen+1,posicion_destino+1);
}

Grafo::~Grafo() {
    liberar_matriz_adyacencia();
    matriz_de_adyacencia = nullptr;
    delete casilleros;
    delete algoritmo_camino_minimo;
}