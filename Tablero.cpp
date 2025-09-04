#include "Tablero.h"
#include "colors.h"
#include "Constantes.h"
#include "Perro.h"
#include "Gato.h"
#include "Caballo.h"
#include "Roedor.h"
#include "Conejo.h"
#include "Erizo.h"
#include "Lagartija.h"
#include <random>

using namespace std;
const int COSTO_CAMINO = 1;
const int COSTO_TIERRA = 2;
const int COSTO_MONTANIA = 5;
const int COSTO_PRECIPICIO = 40;

const int ANIMALES_EN_TABLERO = 5;

const int FILA = 0;
const int COLUMNA = 1;

const string ESPACIO = "   ";
const int CANTIDAD_COLUMNAS = 8;

const int PRIMER_INICIAL = 0;
const int ULTIMA_INICIAL = 6;

const int PRIMER_CASILLERO = 1;

const string VEHICULO = "\U0001f6fb";

Tablero::Tablero() {
    this->grafo = new Grafo();
    this->casilleros = nullptr;
}

void Tablero::asignar_casilleros() {
    grafo->agregar_casillero("A1",COSTO_CAMINO);
    grafo->agregar_casillero("A2",COSTO_PRECIPICIO);
    grafo->agregar_casillero("A3",COSTO_TIERRA);
    grafo->agregar_casillero("A4",COSTO_TIERRA);
    grafo->agregar_casillero("A5",COSTO_TIERRA);
    grafo->agregar_casillero("A6",COSTO_TIERRA);
    grafo->agregar_casillero("A7",COSTO_TIERRA);
    grafo->agregar_casillero("A8",COSTO_TIERRA);

    grafo->agregar_casillero("B1",COSTO_CAMINO);
    grafo->agregar_casillero("B2",COSTO_TIERRA);
    grafo->agregar_casillero("B3",COSTO_TIERRA);
    grafo->agregar_casillero("B4",COSTO_TIERRA);
    grafo->agregar_casillero("B5",COSTO_PRECIPICIO);
    grafo->agregar_casillero("B6",COSTO_PRECIPICIO);
    grafo->agregar_casillero("B7",COSTO_PRECIPICIO);
    grafo->agregar_casillero("B8",COSTO_PRECIPICIO);

    grafo->agregar_casillero("C1",COSTO_CAMINO);
    grafo->agregar_casillero("C2",COSTO_CAMINO);
    grafo->agregar_casillero("C3",COSTO_CAMINO);
    grafo->agregar_casillero("C4",COSTO_CAMINO);
    grafo->agregar_casillero("C5",COSTO_CAMINO);
    grafo->agregar_casillero("C6",COSTO_TIERRA);
    grafo->agregar_casillero("C7",COSTO_MONTANIA);
    grafo->agregar_casillero("C8",COSTO_MONTANIA);

    grafo->agregar_casillero("D1",COSTO_TIERRA);
    grafo->agregar_casillero("D2",COSTO_TIERRA);
    grafo->agregar_casillero("D3",COSTO_TIERRA);
    grafo->agregar_casillero("D4",COSTO_TIERRA);
    grafo->agregar_casillero("D5",COSTO_CAMINO);
    grafo->agregar_casillero("D6",COSTO_TIERRA);
    grafo->agregar_casillero("D7",COSTO_MONTANIA);
    grafo->agregar_casillero("D8",COSTO_MONTANIA);

    grafo->agregar_casillero("E1",COSTO_MONTANIA);
    grafo->agregar_casillero("E2",COSTO_MONTANIA);
    grafo->agregar_casillero("E3",COSTO_MONTANIA);
    grafo->agregar_casillero("E4",COSTO_TIERRA);
    grafo->agregar_casillero("E5",COSTO_CAMINO);
    grafo->agregar_casillero("E6",COSTO_TIERRA);
    grafo->agregar_casillero("E7",COSTO_MONTANIA);
    grafo->agregar_casillero("E8",COSTO_MONTANIA);

    grafo->agregar_casillero("F1",COSTO_TIERRA);
    grafo->agregar_casillero("F2",COSTO_TIERRA);
    grafo->agregar_casillero("F3",COSTO_TIERRA);
    grafo->agregar_casillero("F4",COSTO_TIERRA);
    grafo->agregar_casillero("F5",COSTO_CAMINO);
    grafo->agregar_casillero("F6",COSTO_TIERRA);
    grafo->agregar_casillero("F7",COSTO_MONTANIA);
    grafo->agregar_casillero("F8",COSTO_MONTANIA);

    grafo->agregar_casillero("G1",COSTO_TIERRA);
    grafo->agregar_casillero("G2",COSTO_PRECIPICIO);
    grafo->agregar_casillero("G3",COSTO_PRECIPICIO);
    grafo->agregar_casillero("G4",COSTO_PRECIPICIO);
    grafo->agregar_casillero("G5",COSTO_CAMINO);
    grafo->agregar_casillero("G6",COSTO_TIERRA);
    grafo->agregar_casillero("G7",COSTO_MONTANIA);
    grafo->agregar_casillero("G8",COSTO_MONTANIA);

    grafo->agregar_casillero("H1",COSTO_TIERRA);
    grafo->agregar_casillero("H2",COSTO_TIERRA);
    grafo->agregar_casillero("H3",COSTO_TIERRA);
    grafo->agregar_casillero("H4",COSTO_TIERRA);
    grafo->agregar_casillero("H5",COSTO_CAMINO);
    grafo->agregar_casillero("H6",COSTO_CAMINO);
    grafo->agregar_casillero("H7",COSTO_CAMINO);
    grafo->agregar_casillero("H8",COSTO_CAMINO);

    this->casilleros = grafo->devolver_lista();

    this->grafo->usar_dijkstra();
}


void Tablero::conectar_casillero_superior(string origen){

    char fila_superior = char(origen[0]-1);
    char columna = origen[1];
    string casillero_superior;
    casillero_superior += fila_superior;
    casillero_superior += columna;
    this->grafo->agregar_camino(origen,casillero_superior);

}

void Tablero::conectar_casillero_inferior(string origen){

    char fila_inferior = char(origen[0] + 1);
    char columna = origen[1];
    string casillero_inferior;
    casillero_inferior += fila_inferior;
    casillero_inferior += columna;
    this->grafo->agregar_camino(origen, casillero_inferior);

}

void Tablero::conectar_casillero_derecho(string origen){

    char fila = origen[0];
    char columna_derecha = char(origen[1] + 1);
    string casillero_derecho;
    casillero_derecho += fila;
    casillero_derecho += columna_derecha;
    this->grafo->agregar_camino(origen, casillero_derecho);

}

void Tablero::conectar_casillero_izquierdo(string origen){

    char fila = origen[0];
    char columna_izquierda = char(origen[1] - 1);
    string casillero_izquierdo;
    casillero_izquierdo += fila;
    casillero_izquierdo += columna_izquierda;
    this->grafo->agregar_camino(origen, casillero_izquierdo);

}

void Tablero::conectar_casilleros() {
    Casillero *casillero = this->casilleros->obtener_siguiente_elemento();
    while(casillero!=nullptr){
        if(casillero->obtener_coordenada()[COLUMNA] != '1'){
            conectar_casillero_izquierdo(casillero->obtener_coordenada());
        }
        if(casillero->obtener_coordenada()[COLUMNA] != '8'){
            conectar_casillero_derecho(casillero->obtener_coordenada());
        }
        if(casillero->obtener_coordenada()[FILA] != 'A'){
            conectar_casillero_superior(casillero->obtener_coordenada());
        }
        if(casillero->obtener_coordenada()[FILA] != 'H'){
            conectar_casillero_inferior(casillero->obtener_coordenada());
        }
        casillero = this->casilleros->obtener_siguiente_elemento();
    }
    this->casilleros->reiniciar_cursor();

}

void Tablero::inicializar_tablero() {
    asignar_casilleros();
    conectar_casilleros();
    posicionar_animales_en_tablero();
}


void Tablero::imprimir_columnas() {

    for(int i = 1; i<=CANTIDAD_COLUMNAS;i++){
        cout << "  " << i;
    }
}
void Tablero::cargar_casillero_vehiculo(Casillero *casillero, string posicion_vehiculo){
    switch (casillero->obtener_costo()) {
         case COSTO_CAMINO:
            cout << BGND_GRAY_244<<" " <<VEHICULO<<" " <<END_COLOR;
            break;

        case COSTO_TIERRA:
             cout << BGND_GREEN_112 << " "<<VEHICULO<<" "<<END_COLOR;
            break;

        case COSTO_MONTANIA:
            cout << BGND_BROWN_94<< " "<<VEHICULO<<" "<<END_COLOR;
            break;

        case COSTO_PRECIPICIO:
            cout << BGND_BLACK_16 << " "<<VEHICULO<<" "<<END_COLOR;
            break;
    }

}
void Tablero::cargar_casillero(Casillero *casillero) {
    if(casillero->obtener_animal() != nullptr){
        switch (casillero->obtener_costo()) {
            case COSTO_CAMINO:
                cout << BGND_GRAY_244 << " "<<casillero->obtener_animal()->obtener_letra_identificadora()<<" " <<END_COLOR;
                break;

            case COSTO_TIERRA:
                cout << BGND_GREEN_112 << " "<<casillero->obtener_animal()->obtener_letra_identificadora()<<" "<<END_COLOR;
                break;

            case COSTO_MONTANIA:
                cout << BGND_BROWN_136<< " "<<casillero->obtener_animal()->obtener_letra_identificadora()<<" "<<END_COLOR;
                break;

            case COSTO_PRECIPICIO:
                cout << BGND_BLACK_16 << " "<<casillero->obtener_animal()->obtener_letra_identificadora()<<" "<<END_COLOR;
                break;
        }
    }
    else{
        switch (casillero->obtener_costo()) {
            case COSTO_CAMINO:
                cout << BGND_GRAY_244 << ESPACIO <<END_COLOR;
                break;

            case COSTO_TIERRA:
                cout << BGND_GREEN_112 << ESPACIO <<END_COLOR;
                break;

            case COSTO_MONTANIA:
                cout << BGND_BROWN_136 << ESPACIO <<END_COLOR;
                break;

            case COSTO_PRECIPICIO:
                cout << BGND_BLACK_16 << ESPACIO <<END_COLOR;
                break;
        }
    }
}

void Tablero::imprimir_tablero(string posicion_vehiculo) {
    char letra_filas = 'A';
    Casillero *casillero = this->casilleros->obtener_siguiente_elemento();
    int contador = 8;

    imprimir_columnas();

    while(casillero != nullptr){
        if(contador != 8){
            contador++;
        }else{
            cout << endl << letra_filas;
            letra_filas = char(letra_filas + 1);
            contador = 1;
        }
        if(posicion_vehiculo == casillero->obtener_coordenada()){
            cargar_casillero_vehiculo(casillero,posicion_vehiculo);
        }
        else{
            cargar_casillero(casillero);
        }
        
        casillero = casilleros->obtener_siguiente_elemento();
        }
    casilleros->reiniciar_cursor();
    cout << endl;

}
int Tablero::generar_numero_al_azar(int numero_inicial, int numero_final){
    random_device random;
    uniform_int_distribution<int> dist(numero_inicial,numero_final);

    return dist(random);
}


string Tablero::generar_nombre_aleatorio(string *animales_creados, int &tope_nombres_usados){
    string nombres[] = {"Jose Luis","Chayanne", "Rufus", "Pc","Ragbi", "Murphy","Norman","Lionel","Zippy"
                        ,"Breeze","Maderic","Rocky","Sven","Neumman","Sherlock","Willy","Salvatore","Starbuck"
                        ,"Ulises","Cracker","Snakecase","Simpatico","Nessy","Frapuccino","Scooby","Mozart","Watson",
                        "Fletcher","Viernes","Codigo"};

    int posicion = generar_numero_al_azar(0,29);
    int i = 0;
    while(i <= tope_nombres_usados){

        if(nombres[posicion]==animales_creados[i]){
        posicion = generar_numero_al_azar(0,29);
        i = -1;
        }

        i++;
    }
    animales_creados[tope_nombres_usados] = nombres[posicion];
    tope_nombres_usados++;

    return nombres[posicion];
}
string Tablero::generar_personalidad_aleatoria(){
    string personalidades[] = {"dormilon","jugueton", "sociable", "travieso"};
    int posicion = generar_numero_al_azar(0,3);
    return personalidades[posicion];
}
string Tablero::generar_tamanio_aleatorio(){
    string tamanios[] = {"diminuto","pequenio","mediano", "grande", "gigante"};
    int posicion = generar_numero_al_azar(0,4);
    return tamanios[posicion];
}
char Tablero::generar_especie_aleatoria(){
    char especies[] = {PERRO_CHAR,GATO_CHAR,CABALLO_CHAR,ROEDOR_CHAR,CONEJO_CHAR,ERIZO_CHAR,LAGARTIJA_CHAR};
    int posicion = generar_numero_al_azar(0,6);
    return especies[posicion];
}
Animal* Tablero::inicializar_animal(string nombre, int edad, string tamanio, string personalidad, char especie) {
    Animal *animal_a_agregar = nullptr;
    switch (especie) {
        case PERRO_CHAR:
            animal_a_agregar = new Perro(nombre, edad, tamanio, personalidad);
            break;
        case GATO_CHAR:
            animal_a_agregar = new Gato(nombre, edad, tamanio, personalidad);
            break;
        case CABALLO_CHAR:
            animal_a_agregar = new Caballo(nombre, edad, tamanio, personalidad);
            break;
        case ROEDOR_CHAR:
            animal_a_agregar = new Roedor(nombre, edad, tamanio, personalidad);
            break;
        case CONEJO_CHAR:
            animal_a_agregar = new Conejo(nombre, edad, tamanio, personalidad);
            break;
        case ERIZO_CHAR:
            animal_a_agregar = new Erizo(nombre, edad, tamanio, personalidad);
            break;
        case LAGARTIJA_CHAR:
            animal_a_agregar = new Lagartija(nombre, edad, tamanio, personalidad);
            break;
        default:;
    }
    return animal_a_agregar;

}

Animal* Tablero::generar_animal_aleatorio(string *animales_creados, int &tope_nombres_usados){
    string nombre, personalidad, tamanio;
    char especie = generar_especie_aleatoria();
    int edad = generar_numero_al_azar(EDAD_MINIMA,EDAD_MAXIMA);
    nombre = generar_nombre_aleatorio(animales_creados, tope_nombres_usados);
    personalidad = generar_personalidad_aleatoria();
    tamanio = generar_tamanio_aleatorio();
    return inicializar_animal(nombre,edad,tamanio,personalidad,especie);
}

void Tablero::posicionar_animales_en_tablero(){
    string nombres_usados[5];
    int tope_nombres = 0;
    Animal* animal = generar_animal_aleatorio(nombres_usados,tope_nombres);

    int numero_random = generar_numero_al_azar(PRIMER_CASILLERO+1,this->casilleros->obtener_cantidad_de_elementos()-1);
    Casillero* casillero_random = this->casilleros->obtener_elemento(numero_random);
    int contador = 0;
    while (contador!=ANIMALES_EN_TABLERO){
        if(casillero_random->obtener_animal()==nullptr){
            casillero_random->agregar_animal(animal);
            contador++;
            if(contador != ANIMALES_EN_TABLERO) {
                animal = generar_animal_aleatorio(nombres_usados,tope_nombres);
            }
        }
        numero_random = generar_numero_al_azar(PRIMER_CASILLERO,this->casilleros->obtener_cantidad_de_elementos()-1); 
        casillero_random = this->casilleros->obtener_elemento(numero_random);
    }

}

Tablero::~Tablero() {
    delete this->grafo;

}
void Tablero::mostrar_camino_minimo(std::string origen, std::string destino) {
    this->grafo->camino_minimo(origen,destino);
}
Casillero* Tablero::obtener_casillero(string coordenada){
    int posicion = this->casilleros->obtener_posicion(coordenada);
    return this->casilleros->obtener_elemento((posicion == POSICION_NO_ENCONTRADA) ? POSICION_NO_ENCONTRADA: posicion +1);
}

int Tablero::obtener_costo_camino_minimo(std::string origen, std::string destino) {
    return this->grafo->obtener_costo_camino_minimo(origen,destino);
}
