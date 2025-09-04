#include "Menu.h"
#include "Treesort.h"


void imprimir_opciones(){
    cout << BGND_GREEN_112 << TXT_BLACK_16 << "Menu:" << END_COLOR <<endl << endl;
    cout << BGND_GREEN_112 << TXT_BLACK_16 << "1." << END_COLOR << " Listar animales." << endl
         << BGND_GREEN_112 << TXT_BLACK_16 << "2." << END_COLOR << " Rescatar animal." << endl
         << BGND_GREEN_112 << TXT_BLACK_16 << "3." << END_COLOR << " Buscar animal." << endl
         << BGND_GREEN_112 << TXT_BLACK_16 << "4." << END_COLOR << " Cuidar animales." << endl
         << BGND_GREEN_112 << TXT_BLACK_16 << "5." << END_COLOR << " Adoptar animal." << endl
         << BGND_GREEN_112 << TXT_BLACK_16 << "6." << END_COLOR << " Cargar combustible." << endl
         << BGND_GREEN_112 << TXT_BLACK_16 << "7." << END_COLOR << " Guardar y salir. " << endl << endl;
}

void buscar_animal(Diccionario *reserva){
    string nombre_animal;
    Animal* animal_buscado;
    cout << "Por favor, ingrese el nombre del animal que desea encontrar:" <<endl;
    getline(cin >> ws, nombre_animal);
    animal_buscado = reserva->buscar_animal(nombre_animal);

    if (animal_buscado != nullptr) {
        cout << "Nombre: " << animal_buscado->obtener_nombre() << endl
             << "Edad: " << animal_buscado->obtener_edad() << endl
             << "Tamanio: " << animal_buscado->obtener_tamanio() << endl
             << "Especie: " << animal_buscado->obtener_especie() << endl
             << "Personalidad: " << animal_buscado->obtener_personalidad() << endl
             << "Hambre: " << animal_buscado->obtener_hambre() << endl
             << "Higiene: " << animal_buscado->obtener_higiene() << endl;
    } else {
        cout << "No hay un animal con ese nombre" << endl;
    }


}
void procesar_opcion(int opcion, Juego* juego, Diccionario *reserva,int &animales_huidos){
    Lista_animales* lista_animales;
    Treesort* treesort;
    switch (opcion) {
        case OPCION_LISTAR_ANIMALES:
            imprimir_linea_separadora(TXT_LIGHT_BLUE_14);
            reserva->pasar_tiempo(animales_huidos);
            juego->cargar_combustible_por_accion();
            reserva->listar_animales();
            imprimir_linea_separadora(TXT_LIGHT_BLUE_14);
            break;

        case OPCION_RESCATAR_ANIMALES:
            imprimir_linea_separadora(TXT_LIGHT_BLUE_14);
            juego->imprimir_tablero();
            imprimir_linea_separadora(TXT_LIGHT_BLUE_14);
            reserva->pasar_tiempo(animales_huidos);
            juego->cargar_combustible_por_accion();
            juego->obtener_animal_a_rescatar(reserva);
            imprimir_linea_separadora(TXT_LIGHT_BLUE_14);
            break;

        case OPCION_BUSCAR_ANIMAL:
            imprimir_linea_separadora(TXT_LIGHT_BLUE_14);
            reserva->pasar_tiempo(animales_huidos);
            juego->cargar_combustible_por_accion();
            buscar_animal(reserva);
            imprimir_linea_separadora(TXT_LIGHT_BLUE_14);
            break;

        case OPCION_CUIDAR_ANIMALES:
            imprimir_linea_separadora(TXT_LIGHT_BLUE_14);
            reserva->pasar_tiempo(animales_huidos);
            juego->cargar_combustible_por_accion();
            reserva->cuidar_animal();
            imprimir_linea_separadora(TXT_LIGHT_BLUE_14);
            break;

        case OPCION_ADOPTAR_ANIMAL:
            imprimir_linea_separadora(TXT_LIGHT_BLUE_14);
            reserva->pasar_tiempo(animales_huidos);
            juego->cargar_combustible_por_accion();
            lista_animales = reserva->obtener_lista_animales();
            treesort = new Treesort(lista_animales);
            treesort->ordenar_lista();
            delete treesort;
            juego->adoptar_animal(lista_animales);
            imprimir_linea_separadora(TXT_LIGHT_BLUE_14);
            break;

        case OPCION_CARGAR_COMBUSTIBLE:
            imprimir_linea_separadora(TXT_LIGHT_BLUE_14);
            reserva->pasar_tiempo(animales_huidos);
            juego->obtener_cargar_combustible();
            imprimir_linea_separadora(TXT_LIGHT_BLUE_14);
            break;

        case OPCION_GUARDAR_Y_SALIR:
            break;
        default:;
    }
}

void imprimir_linea_separadora(string color) {
    cout << color<<"------------------------------------------------------------------------------------" <<END_COLOR<< endl;

}