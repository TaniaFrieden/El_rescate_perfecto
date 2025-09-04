#ifndef LA_RESERVA_SONIADA_CABALLO_H
#define LA_RESERVA_SONIADA_CABALLO_H

#include "Animal.h"

class Caballo : public Animal {
public:

    //precondiciones:  -
    //postcondiciones: instancia la clase Caballo
    Caballo(string nombre, int edad, string tamanio, string personalidad);


    //precondiciones:  -
    //postcondiciones: devuelve el nivel de hambre a su estado inicial y dice con que se alimento
    void alimentar();

    //precondiciones:  -
    //postcondiciones: dependiendo del animal, disminuye o no la higiene del mismo
    virtual void disminuir_higiene();

    //precondiciones:  -
    //postcondiciones: devuelve la especie correspondiente
    string obtener_especie();

    //precondiciones:  -
    //postcondiciones: devuelve la letra correspondiente al animal
    virtual char obtener_letra_identificadora();

    //precondiciones:  -
    //postcondiciones: destruye el objeto de tipo caballo
    ~Caballo() = default;
};

#endif //LA_RESERVA_SONIADA_CABALLO_H