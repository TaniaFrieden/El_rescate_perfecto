#ifndef MAIN_CPP_ARCHIVOS_H
#define MAIN_CPP_ARCHIVOS_H
#include "Diccionario.h"
#include "Constantes.h"

// PRE: nombre_archivo debe tener el formato correspondiente a la escritura
// POST: recorre el archivo: nombre_archivo, lee su contenido por linea y carga
// los datos en un diccionario
void leer_archivo(string nombre_archivo, Diccionario* reserva);

// PRE: las caracteristicas deben ser las esperadas
// POST: devuelve un animal con sus caracteristicas ya asignadas
Animal *asignar_caracteristicas(string caracteristicas[MAX_ATRIBUTOS]);

// PRE: -
// POST: devuelve un char con la letra correspondiente a la especie
char obtener_inicial_especie(string especie);

// PRE: -
// POST: escribe todos los datos de reserva, utilizando el formato
// correspondiente al tipo de lectura.
void guardar_y_salir(Diccionario *reserva, string nombre_archivo);

// PRE: -
// POST: devuelve true si se llega al final del archivo, caso contrario, devuelve false
bool es_fin_archivo(fstream &f_animales);
#endif //MAIN_CPP_ARCHIVOS_H
