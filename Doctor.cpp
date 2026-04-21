#include "Doctor.h"
#include <iostream>

using namespace std;

Doctor::Doctor() : Persona() {
    id = 0;
    especialidad = "";
}

Doctor::Doctor(int id, string nombre, string especialidad) : Persona(nombre) {
    this->id = id;
    this->especialidad = especialidad;
}

void Doctor::setId(int id) {
    this->id = id;
}

void Doctor::setEspecialidad(string especialidad) {
    this->especialidad = especialidad;
}

int Doctor::getId() {
    return id;
}

string Doctor::getEspecialidad() {
    return especialidad;
}

void Doctor::verDatos() {

    cout << "ID Doctor: " << id << endl;
    cout << "Nombre: " << nombre << endl;
    cout << "Especialidad: " << especialidad << endl;

}