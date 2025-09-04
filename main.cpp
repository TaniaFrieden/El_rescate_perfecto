#include "Menu.h"
#include "Animal.h"
#include "Constantes.h"
#include "Diccionario.h"
#include "manejo_archivos.h"

using namespace std;


int main(int argc, char **argv) {
    string nombre_archivo;
    if (argc == RUTA_POR_PARAMETRO)
        nombre_archivo = argv[1];
    else
        nombre_archivo = RUTA_POR_DEFECTO;

    Juego *juego = new Juego();
    Diccionario *reserva = new Diccionario();
    leer_archivo(RUTA_POR_DEFECTO,reserva);


    int opcion = 0;
    int animales_que_han_huido = 0;
 
    while (opcion != OPCION_GUARDAR_Y_SALIR && !(animales_que_han_huido >=3)) {
        imprimir_opciones();
        cout << "Por favor elija una opcion" << endl;
        juego->validar_entero(opcion, PRIMERA_OPCION_MENU, ULTIMA_OPCION_MENU);
        procesar_opcion(opcion,juego,reserva,animales_que_han_huido);
    }
    if(animales_que_han_huido >=3){
        cout << BGND_RED_124 <<"La partida termino porque han huido demasiados animales" << END_COLOR << endl;
    }

    reserva->guardar_y_salir_diccionario(RUTA_POR_DEFECTO);

    delete juego;
    delete reserva;
    return 0;
}
