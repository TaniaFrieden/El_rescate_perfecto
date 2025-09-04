#ifndef EL_RESCATE_PERFECTO_MENU_H
#define EL_RESCATE_PERFECTO_MENU_H

#include "Juego.h"
#include "Diccionario.h"
#include "colors.h"
#include <iostream>

const int OPCION_LISTAR_ANIMALES = 1;
const int OPCION_RESCATAR_ANIMALES = 2;
const int OPCION_BUSCAR_ANIMAL = 3;
const int OPCION_CUIDAR_ANIMALES = 4;
const int OPCION_ADOPTAR_ANIMAL = 5;
const int OPCION_CARGAR_COMBUSTIBLE = 6;
const int OPCION_GUARDAR_Y_SALIR = 7;

const int PRIMERA_OPCION_MENU = 1;
const int ULTIMA_OPCION_MENU = 7;

//pre:  -
//post: imprime por pantalla las opciones del menu
void imprimir_opciones();

//pre:  -
//post: ejecuta la accion acorde a la opcion que recibe
//      por parametroejecuta la accion acorde a la opcion que recibe por parametro
void procesar_opcion(int opcion, Juego* juego, Diccionario* reserva, int &animales_huidos);

//pre:  -
//post: imprime por pantalla una linea separadora
void imprimir_linea_separadora(string color);



#endif //EL_RESCATE_PERFECTO_MENU_H