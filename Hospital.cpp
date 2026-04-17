#include "Hospital.h"
#include <iostream>

using namespace std;

Hospital::Hospital() {
    nombre = "";
    direccion = "";
}

Hospital::Hospital(string nombre, string direccion) {

    this->nombre = nombre;
    this->direccion = direccion;
}

void Hospital::setNombre(string nombre) { this->nombre = nombre; }
void Hospital::setDireccion(string direccion) { this->direccion = direccion; }

string Hospital::getNombre() { return nombre; }
string Hospital::getDireccion() { return direccion; }

void Hospital::verDatos() {

    cout << "Hospital: " << nombre << endl;
    cout << "Direccion: " << direccion << endl;
}