#include "Vehiculo.h"

#include <iostream>

Vehiculo::Vehiculo(){
    this-> posicion = POSICION_INICIAL;
    this-> combustible = COMBUSTIBLE_INICIAL;
}
int Vehiculo::obtener_combustible(){
    return this->combustible;
}

string Vehiculo::obtener_posicion(){
    return this->posicion;
}

void Vehiculo::cambiar_posicion(string destino){
    this->posicion = destino;
}

void Vehiculo::disminuir_combustible(int combustible_consumido){
    this->combustible = this->combustible - combustible_consumido;
}
void Vehiculo::cargar_combustible(int cantidad_combustible){
    if(this->combustible + cantidad_combustible < COMBUSTIBLE_INICIAL){
        this->combustible += cantidad_combustible;
        cout<<"Combustible cargado"<<endl;
    }
    else{
        cout<<"El combustible se cargara al maximo"<<endl;
        this->combustible = COMBUSTIBLE_INICIAL;
    }
    cout<<"El combustible actual es: "<<this->obtener_combustible()<<endl;
}
void Vehiculo::mover_vehiculo(int costo,string destino, bool &puede_llegar){
    if(this->obtener_combustible() >= costo){
        this->cambiar_posicion(destino);
        this->disminuir_combustible(costo);
        puede_llegar = true;
    }
    else{
        cout<<"No hay combustible suficiente:("<<endl;
        
    }
}