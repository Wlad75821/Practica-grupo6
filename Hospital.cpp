#include "Hospital.h"
#include <iostream>

using namespace std;

Hospital::Hospital() {

    nombre = "";
    direccion = "";
    doctor = nullptr;
}

void Hospital::setNombre(string nombre) {
    this->nombre = nombre;
}

void Hospital::setDireccion(string direccion) {
    this->direccion = direccion;
}

void Hospital::setDoctor(Doctor* d) {
    doctor = d;
}

void Hospital::verDatos() {

    cout << "Hospital: " << nombre << endl;
    cout << "Direccion: " << direccion << endl;

    if (doctor != nullptr) {
        doctor->verDatos();
    }
}