#ifndef EL_RESCATE_PERFECTO_TREESORT_H
#define EL_RESCATE_PERFECTO_TREESORT_H
#include "Lista_animales.h"
#include "Arbol_binario.h"
#include "Animal.h"


class Treesort {
private:
    Lista_animales* lista_sin_ordenar;
    Lista_animales* lista_ordenada;
    Arbol_binario *arbol;


public:
    explicit Treesort(Lista_animales* &lista);
    void ordenar_lista();

    ~Treesort();

private:
    void volcar_lista_en_arbol();
    void volcar_arbol_en_lista();
};



#endif //EL_RESCATE_PERFECTO_TREESORT_H
