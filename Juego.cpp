#include "Juego.h"


const int COMBUSTIBLE_POR_ACCION = 5;
const int OPCION_RESCATAR_OTRO_ANIMAL = 1;
const int OPCION_VOLVER_AL_MENU = 2;


Juego::Juego(){
    this->tablero = new Tablero();
    this->tablero->inicializar_tablero();
    this->vehiculo = new Vehiculo();
}
void Juego::rescatar_animal(string coordenada_destino, Diccionario* reserva){
    string coordenada_inicial = this->vehiculo->obtener_posicion();
    Casillero* casillero_destino = tablero->obtener_casillero(coordenada_destino);
    int costo , opcion;
    bool puede_llegar = false;
    if(casillero_destino != nullptr && (casillero_destino->obtener_animal() != nullptr)){
        costo = tablero->obtener_costo_camino_minimo(coordenada_inicial, coordenada_destino);
        this->vehiculo->mover_vehiculo(costo, coordenada_destino,puede_llegar);
        reserva->dar_alta(casillero_destino->obtener_animal());
        if(!puede_llegar){
            cout<<"Por favor elija una opcion:"<<endl;
            cout<<"1)Rescatar otro animal"<<endl;
            cout<<"2)Volver al menu principal"<<endl;
            validar_entero(opcion,OPCION_RESCATAR_OTRO_ANIMAL,OPCION_VOLVER_AL_MENU);
            if(OPCION_VOLVER_AL_MENU != opcion){
                this->obtener_animal_a_rescatar(reserva);
            }
        }
        else{
            this->tablero->mostrar_camino_minimo(coordenada_inicial,coordenada_destino);
            cout<<casillero_destino->obtener_animal()->obtener_nombre()<<" fue rescatado exitosamente:)"<<endl;
            casillero_destino->agregar_animal(nullptr);
        }
    }
    else{
        cout << "La coordenada ingresada no tiene ningun animal o esta fuera del rango" << endl;
    }   
}
void Juego::obtener_animal_a_rescatar(Diccionario* reserva){
    string coordenada_destino;
    cout<<"Ingresar la coordenada en la que se encuentra el animal que desea rescatar"<<endl;
    cout<<"Ejemplo: 'A8' "<<endl;
    getline(cin>>ws,coordenada_destino);
    this->rescatar_animal(coordenada_destino,reserva);
}
void Juego::obtener_valor_entero(int &valor_elegido){
    string entrada;
    try {
        getline(cin >> ws, entrada);
        valor_elegido = stoi(entrada);
    }
    catch (std::invalid_argument const &) {
        valor_elegido = ERROR;
    }
}
void Juego::validar_entero(int &entero, int valor_minimo, int valor_maximo) {
    obtener_valor_entero(entero);
    while (entero == ERROR || !(entero >= valor_minimo && entero <= valor_maximo)) {
        cout << "Por favor asegurese de ingresar un numero entero entre " << valor_minimo << " y " << valor_maximo
             << endl;
        obtener_valor_entero(entero);
    }
}
void Juego::preguntar_cuanto_combustible_cargar(){
    cout<<"El combustible actual es: "<<this->vehiculo->obtener_combustible()<<endl;
    cout<<"Cuanto combustible desea cargar?"<<endl;
}
void Juego::obtener_cargar_combustible(){
    this->preguntar_cuanto_combustible_cargar();
    int combustible_a_cargar = 0;
    this->validar_entero(combustible_a_cargar,COMBUSTIBLE_MINIMO, COMBUSTIBLE_INICIAL);
    this->vehiculo->cargar_combustible(combustible_a_cargar);
}

void Juego::imprimir_tablero(){
    this->tablero->imprimir_tablero(this->vehiculo->obtener_posicion());
}
void Juego::cargar_combustible_por_accion(){
    if(this->vehiculo->obtener_combustible() != COMBUSTIBLE_INICIAL){
       this->vehiculo->cargar_combustible(COMBUSTIBLE_POR_ACCION); 
    }
    
}
void Juego::adoptar_animal(Lista_animales *lista_animales){
    Animal* animal_a_adoptar;
    if(!(lista_animales->lista_vacia())) {
        float espacio;
        this->validar_espacio(espacio,ESPACIO_MINIMO);
        int tope_tamanios = asignar_tope_tamanios(espacio);
        string nombre;
        lista_animales->reiniciar_cursor();
        Animal *aux = lista_animales->obtener_siguiente_dato();
        this->mostrar_animales_adoptables(aux, lista_animales, tope_tamanios);
        this->obtener_nombre(nombre);
        animal_a_adoptar = lista_animales->buscar_por_nombre(nombre);
        if (this->comprobar_tamanio(tope_tamanios,animal_a_adoptar) && animal_a_adoptar->obtener_estado() == ESTADO_EN_RESERVA ) {
            cout << nombre << " fue adoptado!" << endl;
            lista_animales->buscar_por_nombre(nombre)->cambiar_estado(ESTADO_ADOPTADO);
        } else {
            cout << nombre << " no esta registrado en la reserva, ya fue adoptado, o no es del tamanio adecuado" << endl;
        }
    }
    else{
        cout<<"La reserva esta vacia" << endl;
    }
}
bool Juego::comprobar_tamanio(int tope_tamanio, Animal *animal){
    bool tamanio_comprobado = false;
    if(animal != nullptr) {
        for (int i = 0; i < tope_tamanio; i++) {
            if (TAMANIOS[i] == animal->obtener_tamanio())
                tamanio_comprobado = true;
        }
    }
    return tamanio_comprobado;
}
void Juego::obtener_nombre(string &nombre) {
    cout << "Por favor ingrese el nombre del animal" << endl;
    getline(cin >> ws, nombre);
    cout << endl;
}
int Juego::asignar_tope_tamanios(float espacio) {
    int tope = 0;
    for (float i: ESPACIOS_TAMANIOS) {
        if (espacio >= i)
            tope++;
    }
    return tope;
}

void Juego::mostrar_animales_adoptables(Animal *animal_adoptable, Lista_animales *lista_animales, int tope_tamanios) {
    cout << "Estos son los animales que puede adoptar:" << endl;
    while (animal_adoptable != nullptr) {
        if(comprobar_tamanio(tope_tamanios,animal_adoptable)){
            animal_adoptable->imprimir_animal();
            cout << endl;
        }
        animal_adoptable = lista_animales->obtener_siguiente_dato();
    }
    lista_animales->reiniciar_cursor();
}

void Juego::obtener_espacio(float &valor_elegido) {
    string entrada;
    cout << "¿Cuanto espacio tiene disponible en metros cuadrados?" << endl;
    try {
        getline(cin >> ws, entrada);
        valor_elegido = stof(entrada);
    }
    catch (std::invalid_argument const &) {
        valor_elegido = ERROR;
    }
}

void Juego::validar_espacio(float &espacio, float valor_minimo) {
    obtener_espacio(espacio);
    while (espacio == ERROR || espacio < valor_minimo) {
        cout << "Por favor, asegurese de ingresar un espacio mayor a " << valor_minimo << " (en metros cuadrados)."
             << endl;
        obtener_espacio(espacio);
    }
}

Juego::~Juego(){
    delete this->tablero;
    delete this->vehiculo;
}