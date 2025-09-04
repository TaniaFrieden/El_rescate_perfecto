#ifndef LA_RESERVA_SONIADA_ROEDOR_H
#define LA_RESERVA_SONIADA_ROEDOR_H

#include "Animal.h"

class Roedor : public Animal {
public:
    //Pre:
    //Post: instancia de la clase Roedor
    Roedor(string nombre, int edad, string tamanio, string personalidad);


    //Pre:
    //Post: modifica el nivel de hambre a su estado inicial y dice con que se alimento
    void alimentar();

    //precondiciones:  -
    //postcondiciones: devuelve la especie correspondiente
    string obtener_especie();

    //precondiciones:  -
    //postcondiciones: dependiendo del animal, disminuye o no la higiene del mismo
    virtual void disminuir_higiene();

    //precondiciones:  -
    //postcondiciones: devuelve la letra correspondiente a la especie
    virtual char obtener_letra_identificadora();

    //precondiciones:  -
    //postcondiciones: destruye el objeto de tipo Roedor
    ~Roedor() = default;
};


#endif //LA_RESERVA_SONIADA_ROEDOR_H