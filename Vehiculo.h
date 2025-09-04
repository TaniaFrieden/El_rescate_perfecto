#ifndef EL_RESCATE_PERFECTO_VEHICULO_H
#define EL_RESCATE_PERFECTO_VEHICULO_H

#include <string>
using namespace std;
const int COMBUSTIBLE_INICIAL = 100;
const int COMBUSTIBLE_MINIMO = 0;
const string POSICION_INICIAL = "A1";



class Vehiculo {
private:
    int combustible;
    string posicion;
    //pre:  -
    //post: cambia la posicion del vehiculo al destino pasado por parametro
    void cambiar_posicion(string destino);
    //pre:  -
    //post: disminuye el combustible del vehiculo tanto como el entero pasado por parametro
    void disminuir_combustible(int combustible_consumido);

public:
    Vehiculo();
    //pre:  -
    //post:devuelve la cantidad de combustible que tiene el vehiculo
    int obtener_combustible();
    //pre:  -
    //post: devuelve la posicion en la que esta el vehiculo
    string obtener_posicion();
    //pre:  -
    //post: aumenta el combustible del vehiculo tanto como el entero pasado por parametro
    void cargar_combustible(int cantidad_combustible);
    //pre:debe tener combustible suficiente
    //post: cambia la posicion del vehiculo al destindo pasado por segundo parametro
    void mover_vehiculo(int costo, string destino,bool &puede_llegar);
    ~Vehiculo() = default;
};


#endif //EL_RESCATE_PERFECTO_VEHICULO_H
