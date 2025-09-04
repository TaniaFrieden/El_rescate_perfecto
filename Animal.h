#ifndef LA_RESERVA_SONIADA_ANIMAL_H
#define LA_RESERVA_SONIADA_ANIMAL_H

#include <string>

using namespace std;

class Animal{
protected:

    string nombre;
    int edad;
    string tamanio;
    string personalidad;
    int higiene;
    int hambre;
    string estado;

public:

    //precondiciones:  -
    //postcondiciones: crea un animal con los atributos recibidos
    Animal() = default;

    //precondiciones:  -
    //postcondiciones: devuelve la higiene a su estado inicial, si no necesita hacerlo, devuelve un mensaje acorde
    void duchar();

    //aclaracion: al ser virtual no puede ser utilizada, pero las clases hijas tienen
    // las pre y post condiciones debidas aclaradas en su archivo .h
    virtual void alimentar() = 0;

    //precondiciones:  -
    //postcondiciones: devuelve el nombre del animal
    string obtener_nombre();

    //precondiciones:  -
    //postcondiciones: devuelve el nombre del animal
    int obtener_edad();

    //precondiciones:  -
    //postcondiciones: devuelve el tamanio del animal
    string obtener_tamanio();

    //precondiciones:  -
    //postcondiciones: devuelve la personalidad del animal
    string obtener_personalidad();

    //precondiciones:  -
    //postcondiciones: devuelve el nivel de higiene del animal
    int obtener_higiene();

    //precondiciones:  -
    //postcondiciones: devuelve el nivel de hambre del animal
    int obtener_hambre();

    //precondiciones:  -
    //postcondiciones: devuelve el estado del animal
    string obtener_estado();

    //precondiciones:  -
    //postcondiciones: incrementa el nivel de hambre del animal dependiendo de su personalidad
    void aumentar_hambre();

    //aclaracion: al ser virtual no puede ser utilizada, pero las clases hijas tienen
    // las pre y post condiciones debidas aclaradas en su archivo .h
    virtual char obtener_letra_identificadora() = 0;


    //aclaracion: al ser virtual no puede ser utilizada, pero las clases hijas tienen
    // las pre y post condiciones debidas aclaradas en su archivo .h
    virtual string obtener_especie() = 0;

    //aclaracion: al ser virtual no puede ser utilizada, pero las clases hijas tienen
    // las pre y post condiciones debidas aclaradas en su archivo .h
    virtual void disminuir_higiene() = 0;

    //precondiciones:  -
    //postcondiciones: imprime los atributos del animal
    void imprimir_animal();

    //precondiciones:  el estado debe estar entre los valores esperados (constantes declaradas en los archivos)
    //postcondiciones: cambia el estado del animal al pasado por parametro
    void cambiar_estado(string nuevo_estado);

    //precondiciones:  -
    //postcondiciones: destruye el objeto de tipo animal
    virtual ~Animal() = default;

};


#endif //LA_RESERVA_SONIADA_ANIMAL_H