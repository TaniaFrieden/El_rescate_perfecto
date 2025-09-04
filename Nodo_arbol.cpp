#include <iostream>
#include <fstream>
#include "Nodo_arbol.h"
#include "colors.h"
#include "Constantes.h"
#include "manejo_archivos.h"


const int PRIMER_OPCION_DE_CUIDADO = 1;
const int ULTIMA_OPCION_DE_CUIDADO = 4;


Nodo_arbol::Nodo_arbol(Animal *animal, Nodo_arbol *nodo_padre) {
    this->tope = 1;
    this->claves[(this->tope - 1)] = animal->obtener_nombre();
    this->animales[(this->tope - 1)] = animal;
    this->nodo_izquierdo = nullptr;
    this->nodo_derecho = nullptr;
    this->nodo_central = nullptr;
    this->nodo_padre = nodo_padre;
}


void Nodo_arbol::insertar_en_indice(int indice, Animal *animal) {
    if (indice == 0) {
        this->claves[1] = this->claves[0];
        this->animales[1] = this->animales[0];
    }
    string clave = animal->obtener_nombre();
    this->claves[indice] = clave;
    this->animales[indice] = animal;
    this->tope++;
}

void Nodo_arbol::dar_alta(Animal *animal) {

    string clave = animal->obtener_nombre();

    if (!this->esta_lleno() && !this->nodo_izquierdo) {

        if (this->claves[0] > clave) {
            this->insertar_en_indice(0, animal);
        } else {
            this->insertar_en_indice(1, animal);
        }
        return;
    }

    if (this->esta_lleno() && !this->nodo_izquierdo) {
        this->split(animal);
        return;
    }

    if (this->claves[0] > clave && this->nodo_izquierdo) {
        this->nodo_izquierdo->dar_alta(animal);
        return;
    }

    if (this->claves[0] < clave && this->nodo_central && !this->esta_lleno()) {
        this->nodo_central->dar_alta(animal);
        return;
    }

    if (this->esta_lleno()) {

        if (this->claves[0] < clave && this->claves[1] > clave) {
            this->nodo_central->dar_alta(animal);
            return;
        }

        if (this->claves[1] < clave) {
            this->nodo_derecho->dar_alta(animal);
            return;
        }
    }

}

bool Nodo_arbol::esta_lleno() {
    return this->tope == (MAX_VIAS - 1);
}

int indice_split(Animal *animales_split[MAX_VIAS]) {
    int indice = 1;
    if (animales_split[1] < animales_split[0]) {
        indice = 0;
    } else if (animales_split[1] > animales_split[2]) {
        indice = 2;
    }
    return indice;
}

void inicializar_animales_split(Animal *animales[MAX_VIAS - 1], Animal *animales_split[MAX_VIAS], Animal *animal) {
    animales_split[0] = animales[0];
    animales_split[1] = animal;
    animales_split[2] = animales[1];
    int indice = indice_split(animales_split);
    animales_split[1] = animales_split[indice];
    animales_split[indice] = animal;
}

void Nodo_arbol::split(Animal *animal) {
    Animal *animales_split[MAX_VIAS];
    inicializar_animales_split(this->animales, animales_split, animal);

    string clave_split = animales_split[1]->obtener_nombre();

    Nodo_arbol *nuevo_nodo = new Nodo_arbol(animales_split[2], this->nodo_padre);
    string primer_clave = this->claves[0];
    string segunda_clave = this->claves[1];
    this->insertar_en_indice(0, animales_split[0]);
    this->tope = 1;

    if (!this->nodo_padre) {
        this->nodo_padre = new Nodo_arbol(animales_split[1], nullptr);
        if (this->nodo_padre->claves[0] == primer_clave) {
            this->nodo_padre->nodo_izquierdo = this;
            this->nodo_padre->nodo_central = nuevo_nodo;
            this->nodo_padre->nodo_central->nodo_padre = this->nodo_padre;

            if (this->nodo_izquierdo) {
                this->nodo_padre->nodo_central->nodo_izquierdo = this->nodo_central;
                this->nodo_padre->nodo_central->nodo_izquierdo->nodo_padre = this->nodo_padre->nodo_central;
                this->nodo_padre->nodo_central->nodo_central = this->nodo_derecho;
                this->nodo_padre->nodo_central->nodo_central->nodo_padre = this->nodo_padre->nodo_central;
                this->nodo_padre->nodo_izquierdo->nodo_central = nullptr;
                this->nodo_padre->nodo_izquierdo->nodo_derecho = nullptr;
            }
            return;
        } else if (this->nodo_padre->claves[0] == segunda_clave) {

            if(segunda_clave < animal->obtener_nombre()){

                this->nodo_padre->nodo_central = nuevo_nodo;
                this->nodo_padre->nodo_central->nodo_padre = this->nodo_padre;
                this->nodo_padre->nodo_izquierdo = this;
                this->nodo_derecho = nullptr;

            }
            return;
        } else {
            this->nodo_padre->nodo_izquierdo = this;
            this->nodo_padre->nodo_central = nuevo_nodo;
            this->nodo_padre->nodo_central->nodo_padre = this->nodo_padre;
            this->nodo_padre->nodo_central->nodo_central = this->nodo_derecho;
            this->nodo_padre->nodo_central->nodo_central->nodo_padre = this->nodo_padre->nodo_central;
            this->nodo_padre->nodo_izquierdo->nodo_derecho = nullptr;
            return;

        }
    }

    if (this->nodo_padre && !this->nodo_padre->esta_lleno()) {
        if (this->nodo_padre->claves[0] > clave_split) {
            this->nodo_padre->insertar_en_indice(0, animales_split[1]);
            this->nodo_padre->nodo_derecho = this->nodo_padre->nodo_central;
            this->nodo_padre->nodo_derecho->nodo_padre = this->nodo_padre;
            this->nodo_padre->nodo_central = nuevo_nodo;
            this->nodo_padre->nodo_central->nodo_padre = this->nodo_padre;

            if (this->nodo_izquierdo) {
                this->nodo_padre->nodo_central->nodo_izquierdo = this->nodo_central;
                this->nodo_padre->nodo_central->nodo_izquierdo->nodo_padre = this->nodo_padre->nodo_central;
                this->nodo_padre->nodo_central->nodo_central = this->nodo_derecho;
                this->nodo_padre->nodo_central->nodo_central->nodo_padre = this->nodo_padre->nodo_central;
            }

        } else if (this->nodo_padre->claves[0] < clave_split) {
            this->nodo_padre->insertar_en_indice(1, animales_split[1]);
            this->nodo_padre->nodo_derecho = nuevo_nodo;
            this->nodo_padre->nodo_derecho->nodo_padre = this->nodo_padre;

            if (this->nodo_izquierdo) {

                if (primer_clave > animal->obtener_nombre()) {
                    this->nodo_padre->nodo_derecho->nodo_izquierdo = this->nodo_central;
                    this->nodo_padre->nodo_derecho->nodo_izquierdo->nodo_padre = this->nodo_padre->nodo_derecho;
                    this->nodo_padre->nodo_derecho->nodo_central = this->nodo_derecho;
                    this->nodo_padre->nodo_derecho->nodo_central->nodo_padre = this->nodo_padre->nodo_derecho;
                } else if (animal->obtener_nombre() > segunda_clave) {
                    this->nodo_padre->nodo_derecho->nodo_izquierdo = this->nodo_derecho;
                    this->nodo_padre->nodo_derecho->nodo_izquierdo->nodo_padre = this->nodo_padre->nodo_derecho;
                    if (this->nodo_derecho->nodo_derecho) {
                        this->nodo_derecho->nodo_derecho = nullptr;
                    }
                    this->nodo_derecho = nullptr;
                } else if (animal->obtener_nombre() > primer_clave && animal->obtener_nombre() < segunda_clave) {
                    this->nodo_padre->nodo_derecho->nodo_central = this->nodo_derecho;
                    this->nodo_padre->nodo_derecho->nodo_central->nodo_padre = this->nodo_padre->nodo_derecho;
                    if (this->nodo_derecho->nodo_derecho) {
                        this->nodo_derecho->nodo_derecho = nullptr;
                    }
                    this->nodo_derecho = nullptr;
                }
                return;
            }
            this->nodo_padre->nodo_central = this;
            this->nodo_padre->nodo_central->nodo_padre = this->nodo_padre;
            this->nodo_padre->nodo_central->nodo_derecho = nullptr;
        }
        return;
    }

    if (this->nodo_padre->esta_lleno() && this->nodo_padre) {

        this->nodo_padre->split(animales_split[1]);

        if (this->nodo_padre->nodo_padre->claves[0] > clave_split) {

            this->nodo_padre->nodo_padre->nodo_izquierdo->nodo_izquierdo = this;
            //
            this->nodo_padre->nodo_padre->nodo_izquierdo->nodo_izquierdo->nodo_padre = this->nodo_padre->nodo_padre->nodo_izquierdo;
            //
            this->nodo_padre->nodo_padre->nodo_izquierdo->nodo_central = nuevo_nodo;
            this->nodo_padre->nodo_padre->nodo_izquierdo->nodo_central->nodo_padre = this->nodo_padre->nodo_padre->nodo_izquierdo;

            if (this->nodo_izquierdo) {


                this->nodo_padre->nodo_padre->nodo_izquierdo->nodo_central->nodo_izquierdo = this->nodo_central;
                this->nodo_padre->nodo_padre->nodo_izquierdo->nodo_central->nodo_izquierdo->nodo_padre = this->nodo_padre->nodo_padre->nodo_izquierdo->nodo_central;
                this->nodo_padre->nodo_padre->nodo_izquierdo->nodo_central->nodo_central = this->nodo_derecho;
                this->nodo_padre->nodo_padre->nodo_izquierdo->nodo_central->nodo_central->nodo_padre = this->nodo_padre->nodo_padre->nodo_izquierdo->nodo_central;

            }

            this->nodo_padre->nodo_padre->nodo_izquierdo->nodo_derecho = nullptr;
            return;
        }
        if (this->nodo_padre->nodo_padre->claves[0] == clave_split) {
            this->nodo_padre->nodo_padre->nodo_central->nodo_izquierdo = nuevo_nodo;
            this->nodo_padre->nodo_padre->nodo_central->nodo_izquierdo->nodo_padre = this->nodo_padre->nodo_padre->nodo_central;
            return;
        }
        if (this->nodo_padre && this->nodo_padre->nodo_padre && this->nodo_padre->nodo_padre->nodo_derecho) {
            if (this->nodo_padre->claves[0] < animal->obtener_nombre() &&
                this->nodo_padre->nodo_padre->nodo_derecho->claves[0] > animal->obtener_nombre()) {

                //entra en la condicion de un split partiendo del medio
                if (this->nodo_padre->nodo_padre->nodo_derecho) {

                    this->nodo_padre->nodo_padre->nodo_derecho->nodo_izquierdo = nuevo_nodo;
                    this->nodo_padre->nodo_padre->nodo_derecho->nodo_izquierdo->nodo_padre = this->nodo_padre->nodo_padre->nodo_derecho;
                    return;
                }
            }
        }
        if (this->nodo_padre->nodo_padre->nodo_derecho && this->nodo_padre->nodo_padre->claves[1] < clave_split) {

            this->nodo_padre->nodo_padre->nodo_derecho->nodo_izquierdo = this;
            this->nodo_padre->nodo_padre->nodo_derecho->nodo_izquierdo->nodo_padre = this->nodo_padre->nodo_padre->nodo_derecho;
            this->nodo_padre->nodo_padre->nodo_derecho->nodo_central = nuevo_nodo;
            this->nodo_padre->nodo_padre->nodo_derecho->nodo_central->nodo_padre = this->nodo_padre->nodo_padre->nodo_derecho;
            return;
        }
        if(this->nodo_padre->nodo_padre->claves[0] < primer_clave){

            this->nodo_padre->nodo_padre->nodo_central->nodo_izquierdo = this;
            this->nodo_padre->nodo_padre->nodo_central->nodo_izquierdo->nodo_padre = this->nodo_padre->nodo_padre->nodo_central;
            this->nodo_padre->nodo_padre->nodo_central->nodo_central = nuevo_nodo;
            this->nodo_padre->nodo_padre->nodo_central->nodo_central->nodo_padre = this->nodo_padre->nodo_padre->nodo_central;
            this->nodo_padre->nodo_padre->nodo_central->nodo_izquierdo->nodo_derecho = nullptr;
            return;
        }

        if (this->nodo_padre->nodo_padre->claves[1] < clave_split && !this->nodo_padre->nodo_padre->nodo_derecho) {

            if(this->nodo_izquierdo){
                this->nodo_padre->nodo_central->nodo_izquierdo = nuevo_nodo;
                this->nodo_padre->nodo_central->nodo_izquierdo->nodo_padre = this->nodo_padre->nodo_padre->nodo_central;
                return;
            }

        }
    }
}

void Nodo_arbol::listar_animales(){

    if (this->nodo_izquierdo){
        this->nodo_izquierdo->listar_animales();
    }
    this->animales[0]->imprimir_animal();
    std::cout << TXT_LIGHT_PINK_167<<"------------------------------------------------------------------------------------" <<END_COLOR<< endl;

    if (this->nodo_central){
        this->nodo_central->listar_animales();
    }
    if (this->esta_lleno()){
        this->animales[1]->imprimir_animal();
        std::cout << TXT_LIGHT_PINK_167<<"------------------------------------------------------------------------------------" <<END_COLOR<< endl;
    }
    if (this->nodo_derecho){
        this->nodo_derecho->listar_animales();
    }
}

void Nodo_arbol::cuidar_animal(){
    if (this->nodo_izquierdo){
        this->nodo_izquierdo->cuidar_animal();
    }
    this->cuidar_animal(this->animales[0]);
    if (this->nodo_central){
        this->nodo_central->cuidar_animal();
    }
    if (this->esta_lleno()){
        this->cuidar_animal(this->animales[1]);
    }
    if (this->nodo_derecho){
        this->nodo_derecho->cuidar_animal();
    }
}


void Nodo_arbol::volcar_en_lista(Lista_animales *lista_animales) {
   if (this->nodo_izquierdo)
       this->nodo_izquierdo->volcar_en_lista(lista_animales);

   lista_animales->dar_alta(this->animales[0]);

   if (this->nodo_central)
       this->nodo_central->volcar_en_lista(lista_animales);

   if (this->esta_lleno())
       lista_animales->dar_alta(this->animales[1]);
   if (this->nodo_derecho)
       this->nodo_derecho->volcar_en_lista(lista_animales);

}

void Nodo_arbol::pasar_tiempo(int &animales_huidos) {

    if (this->nodo_izquierdo) {
        this->nodo_izquierdo->pasar_tiempo(animales_huidos);
    }
    this->animales[0]->aumentar_hambre();
    this->animales[0]->disminuir_higiene();
    examinar_higiene_y_hambre(this->animales[0],animales_huidos);

    if (this->nodo_central) {
        this->nodo_central->pasar_tiempo(animales_huidos);
    }

    if (this->esta_lleno()) {
        this->animales[1]->aumentar_hambre();
        this->animales[1]->disminuir_higiene();
        examinar_higiene_y_hambre(this->animales[1],animales_huidos);
    }

    if (this->nodo_derecho) {
        this->nodo_derecho->pasar_tiempo(animales_huidos);
    }
}

Nodo_arbol* Nodo_arbol::obtener_nodo_raiz() {
    if (!this->nodo_padre) {
        return this;
    }
    return this->nodo_padre->obtener_nodo_raiz();
}

bool Nodo_arbol::buscar_en_nodo(string clave, Animal *&animal) {
    if (!this->esta_lleno()) {
        if (this->claves[0] == clave) {
            animal = this->animales[0];
            return true;
        }
    }
    if (this->esta_lleno()) {
        if (this->claves[0] == clave) {
            animal = this->animales[0];
            return true;
        }
        if (this->claves[1] == clave) {
            animal = this->animales[1];
            return true;
        }
    }
    if (this->nodo_izquierdo && !this->esta_lleno()) {
        if (clave < this->claves[0]) {
            return this->nodo_izquierdo->buscar_en_nodo(clave,animal);
        }
        if (clave > this->claves[0]) {
            return this->nodo_central->buscar_en_nodo(clave,animal);
        }
    }
    if (this->nodo_derecho) {
        if (clave < this->claves[0]) {
            return this->nodo_izquierdo->buscar_en_nodo(clave,animal);
        }
        if (clave > this->claves[0] && clave < this->claves[1]) {
            return this->nodo_central->buscar_en_nodo(clave,animal);
        }
        if (clave > this->claves[1]) {
            return this->nodo_derecho->buscar_en_nodo(clave,animal);
        }
    }
    return false;
}

void Nodo_arbol::dar_baja_arbol(){

    if (this->nodo_izquierdo)
        this->nodo_izquierdo->dar_baja_arbol();

    if(this->animales[0])
        delete this->animales[0];

    if (this->nodo_central)
        this->nodo_central->dar_baja_arbol();

    if (this->esta_lleno())
        if(this->animales[1])
            delete this->animales[1];

    if (this->nodo_derecho)
        this->nodo_derecho->dar_baja_arbol();

    delete this;
}

void Nodo_arbol::cuidar_animal(Animal* animal){
    if(animal->obtener_estado() == ESTADO_EN_RESERVA) {
        cout << TXT_LIGHT_GREEN_119 << "------------------------------------------------------------------------------------" << END_COLOR << endl;
        animal->imprimir_animal();
        int cuidado = decidir_cuidado();
        this->cuidar(cuidado, animal);
    }
}
int Nodo_arbol::decidir_cuidado() {
    int valor_elegido = 0;
    cout << "Opciones de cuidado:" << endl
         << "1)Alimentar" << endl
         << "2)Duchar" << endl
         << "3)Alimentar y duchar" << endl
         << "4)Saltear animal" << endl;
    string entrada;
    try {
        getline(cin >> ws, entrada);
         valor_elegido = stoi(entrada);
    }
    catch (std::invalid_argument const &) {
         valor_elegido = ERROR;
    }
    while (valor_elegido == ERROR ||!(valor_elegido >= PRIMER_OPCION_DE_CUIDADO && valor_elegido <= ULTIMA_ESPECIE)) {
        cout << "Por favor asegurese de ingresar un numero entero entre " << PRIMER_OPCION_DE_CUIDADO << " y " << ULTIMA_OPCION_DE_CUIDADO
             << endl;
        try {
            getline(cin >> ws, entrada);
            valor_elegido = stoi(entrada);
        }
        catch (std::invalid_argument const &){
            valor_elegido = ERROR;
        }
    }
    return valor_elegido;
}
void Nodo_arbol::cuidar(int cuidado, Animal *animal){
    switch (cuidado) {
        case OPCION_ALIMENTAR:
            animal->alimentar();
            break;
        case OPCION_DUCHAR:
            animal->duchar();
            break;
        case OPCION_ALIMENTAR_Y_DUCHAR:
            animal->alimentar();
            animal->duchar();
            break;
        case OPCION_SALTEAR:
            cout << animal->obtener_nombre() << " fue salteado." << endl;
            break;
        default:;
    }
}


bool Nodo_arbol::hay_animal_en_nodo(){
    return this->animales[0] != nullptr;
}

void Nodo_arbol::guardar_y_salir_nodo(string nombre_archivo) {
    string especie;
    ofstream nuevo_archivo(nombre_archivo);
    if (this->nodo_izquierdo)
        this->nodo_izquierdo->guardar_y_salir_nodo(nombre_archivo);

    if (this->animales[0] && this->animales[0]->obtener_estado() == ESTADO_EN_RESERVA) {
        especie = this->animales[0]->obtener_especie();
        char inicial = obtener_inicial_especie(especie);
        nuevo_archivo << this->animales[0]->obtener_nombre() << DELIMITADOR << this->animales[0]->obtener_edad()
                      << DELIMITADOR
                      << this->animales[0]->obtener_tamanio();
        nuevo_archivo << DELIMITADOR << inicial << DELIMITADOR << this->animales[0]->obtener_personalidad()<< "\n";
    }


    if (this->nodo_central)
        this->nodo_central->guardar_y_salir_nodo(nombre_archivo);

    if (this->esta_lleno())
        if (this->animales[1] && this->animales[1]->obtener_estado() == ESTADO_EN_RESERVA) {
            especie = this->animales[1]->obtener_especie();
            char inicial_segundo = obtener_inicial_especie(especie);
            nuevo_archivo << this->animales[1]->obtener_nombre() << DELIMITADOR << this->animales[1]->obtener_edad()
                          << DELIMITADOR
                          << this->animales[1]->obtener_tamanio();
            nuevo_archivo << DELIMITADOR << inicial_segundo << DELIMITADOR << this->animales[1]->obtener_personalidad() << "\n";
        }

    if (this->nodo_derecho)
        this->nodo_derecho->guardar_y_salir_nodo(nombre_archivo);
}

void Nodo_arbol::examinar_higiene_y_hambre(Animal *animal,int &animales_huidos) {
    if(animal->obtener_hambre() == 100 || animal->obtener_higiene() == 0){
        animal->cambiar_estado(ESTADO_HUYO);
        animales_huidos++;
        cout << BGND_RED_124 << animal->obtener_nombre() << " huyo de la reserva" << END_COLOR <<endl;
    }
    else{
        if(animal->obtener_hambre() >= 90){
            cout << BGND_RED_124 << animal->obtener_nombre() << " tiene hambre" <<endl;
        }
        if(animal->obtener_higiene() <= 10){
            cout << BGND_RED_124 << animal->obtener_nombre() << " necesita un baño" <<endl;
        }
    }

}
