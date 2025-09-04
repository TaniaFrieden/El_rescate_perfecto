#include <iostream>
#include "Lista_animales.h"
#include "manejo_archivos.h"
#include <fstream>
#include <string>
#include "Constantes.h"
#include "Perro.h"
#include "Gato.h"
#include "Caballo.h"
#include "Roedor.h"
#include "Conejo.h"
#include "Erizo.h"
#include "Lagartija.h"
using namespace std;

Animal *inicializar_animal(string nombre, int edad, string tamanio, string personalidad, char especie) {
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

Animal *asignar_caracteristicas(string caracteristicas[MAX_ATRIBUTOS]) {
    Animal *auxiliar;
    int edad = stoi(caracteristicas[EDAD]);
    auxiliar = inicializar_animal(caracteristicas[NOMBRE], edad, caracteristicas[TAMANIO], caracteristicas[PERSONALIDAD], caracteristicas[ESPECIE][0]);

    return auxiliar;
}

bool es_fin_archivo(fstream &f_animales) {
    return f_animales.peek() == ifstream::traits_type::eof();
}

void leer_archivo(string nombre_archivo, Diccionario *reserva) {

    fstream archivo_animales(nombre_archivo);
    if (!archivo_animales.is_open()) {
        cout << "El archivo " << nombre_archivo << " no se encuentra en el directorio, se creara uno." << endl;
        archivo_animales.open(nombre_archivo, ios::out);
        archivo_animales.close();
        archivo_animales.open(nombre_archivo, ios::in);
        archivo_animales.close();
    }
    string caracteristicas[MAX_ATRIBUTOS];
    while (!es_fin_archivo(archivo_animales)) {
        std::getline(archivo_animales, caracteristicas[NOMBRE], DELIMITADOR);
        std::getline(archivo_animales, caracteristicas[EDAD], DELIMITADOR);
        std::getline(archivo_animales, caracteristicas[TAMANIO], DELIMITADOR);
        std::getline(archivo_animales, caracteristicas[ESPECIE], DELIMITADOR);
        std::getline(archivo_animales, caracteristicas[PERSONALIDAD], DELIMITADOR_FINAL);
        Animal *animal = asignar_caracteristicas(caracteristicas);
        reserva->dar_alta(animal);
    }
    archivo_animales.close();
}

char obtener_inicial_especie(string especie) {
    return (especie == CONEJO_STRING) ? CONEJO_CHAR : especie[0];
}


void guardar_y_salir(Diccionario *reserva, string nombre_archivo) {

    reserva->guardar_y_salir_diccionario(nombre_archivo);
    reserva->dar_baja_diccionario();
}