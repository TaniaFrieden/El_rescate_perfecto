#ifndef LA_RESERVA_SONIADA_CONSTANTES_H
#define LA_RESERVA_SONIADA_CONSTANTES_H

#include <string>
#include <iostream>

using namespace std;

const string ESTADO_EN_RESERVA = "en reserva";
const string ESTADO_HUYO = "se escapo";
const string ESTADO_ADOPTADO = "adoptado";


const int HIGIENE_INICIAL = 100;
const int HIGIENE_MIN = 0;
const int HAMBRE_INICIAL = 0;
const int HAMBRE_MAX = 100;
const int HAMBRE_HABITUAL = 10;
const int HIGIENE_HABITUAL = 10;

const int EDAD_MINIMA = 0;
const int EDAD_MAXIMA = 100;

const int TAMANIO_MINIMO = 1;
const int TAMANIO_MAXIMO = 5;
const int OPCION_DIMINUTO = 1;
const int OPCION_PEQUENIO = 2;
const int OPCION_MEDIANO = 3;
const int OPCION_GRANDE = 4;
const int OPCION_GIGANTE = 5;
const float ESPACIO_DIMINUTO = 0;
const float ESPACIO_PEQUENIO = 2;
const float ESPACIO_MEDIANO = 10;
const float ESPACIO_GRANDE = 20;
const float ESPACIO_GIGANTE = 50;
const float ESPACIOS_TAMANIOS[TAMANIO_MAXIMO] = {ESPACIO_DIMINUTO, ESPACIO_PEQUENIO, ESPACIO_MEDIANO, ESPACIO_GRANDE,
                                                 ESPACIO_GIGANTE};
const string DIMINUTO = "diminuto";
const string PEQUENIO = "pequenio";
const string MEDIANO = "mediano";
const string GRANDE = "grande";
const string GIGANTE = "gigante";
const string TAMANIOS[TAMANIO_MAXIMO] = {DIMINUTO, PEQUENIO, MEDIANO, GRANDE, GIGANTE};
const int ESPACIO_MINIMO = 0;

const int PRIMER_PERSONALIDAD = 1;
const int ULTIMA_PERSONALIDAD = 4;
const int OPCION_DORMILON = 1;
const int OPCION_JUGUETON = 2;
const int OPCION_SOCIABLE = 3;
const int OPCION_TRAVIESO = 4;
const string DORMILON = "dormilon";
const string JUGUETON = "jugueton";
const string SOCIABLE = "sociable";
const string TRAVIESO = "travieso";

const int PRIMER_ESPECIE = 1;
const int ULTIMA_ESPECIE = 7;
const int OPCION_PERRO = 1;
const int OPCION_GATO = 2;
const int OPCION_CABALLO = 3;
const int OPCION_ROEDOR = 4;
const int OPCION_CONEJO = 5;
const int OPCION_ERIZO = 6;
const int OPCION_LAGARTIJA = 7;
const char PERRO_CHAR = 'P';
const char GATO_CHAR = 'G';
const char CABALLO_CHAR = 'C';
const char ROEDOR_CHAR = 'R';
const char CONEJO_CHAR = 'O';
const char ERIZO_CHAR = 'E';
const char LAGARTIJA_CHAR = 'L';
const string PERRO_STRING = "Perro";
const string GATO_STRING = "Gato";
const string CABALLO_STRING = "Caballo";
const string ROEDOR_STRING = "Roedor";
const string CONEJO_STRING = "Conejo";
const string ERIZO_STRING = "Erizo";
const string LAGARTIJA_STRING = "Lagartija";

const int ERROR = -1;
const string OPCION_SALIR = "0";

const int MAX_ATRIBUTOS = 10;
const char DELIMITADOR = ',';
const char DELIMITADOR_FINAL = '\n';

const int PRIMER_OPCION_MENU_CUIDAR_ANIMALES = 1;
const int ULTIMA_OPCION_MENU_CUIDAR_ANIMALES = 4;

const int OPCION_ELEGIR_INDIVIDUALMENTE = 1;
const int OPCION_ALIMENTAR_A_TODOS = 2;
const int OPCION_LIMPIAR_A_TODOS = 3;
const int OPCION_REGRESAR_AL_INICIO = 4;

const int OPCION_ALIMENTAR = 1;
const int OPCION_DUCHAR = 2;
const int OPCION_ALIMENTAR_Y_DUCHAR = 3;
const int OPCION_SALTEAR = 4;

const int NOMBRE = 0;
const int EDAD = 1;
const int TAMANIO = 2;
const int ESPECIE = 3;
const int PERSONALIDAD = 4;

const int RUTA_POR_PARAMETRO = 2;
const string RUTA_POR_DEFECTO = "animales.csv";
#endif //LA_RESERVA_SONIADA_CONSTANTES_H